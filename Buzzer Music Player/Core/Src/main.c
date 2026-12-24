/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.c
  * @brief          : Main program body
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */
/* Includes ------------------------------------------------------------------*/
#include "main.h"
#include "cmsis_os.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
#include "stdio.h"
#include "note.h"
#include "Rihanna.h"
#include "GunsNRoses.h"
#include "Bach.h"
#include "Minnich.h"
/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */
#define SONG_RATE 1.0f
#define MUTATION_DELAY_MS 15U // How long to wait in mutate task before applying any change in frequency
#define GLISS_MUTATION_RATIO 0.15f // What amount of hz to glide to the note or from the note
#define VIBRATO_MUTATION_RATIO 0.015f // What amount of hz to take away from note at max vibrato depth
#define VIBRATO_RATE_HZ 6U // What frequency to vibrate one full cycle
#define BUZZER_TIMER_FREQUENCY 100000000U // Frequency in Hz of the timer the buzzer runs on
#define BUZZER_TIMER_PRESCALER 100U
#define BUZZER_TIMER &htim9
#define BUZZER_CHANNEL TIM_CHANNEL_1
#define BUZZER_QUIETEST_PULSE_DIVISOR 350.0f // Experimentally gathered, in order for note quietness to work well

/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/
I2C_HandleTypeDef hi2c1;

TIM_HandleTypeDef htim2;
TIM_HandleTypeDef htim3;
TIM_HandleTypeDef htim9;

UART_HandleTypeDef huart1;

/* Definitions for defaultTask */
osThreadId_t defaultTaskHandle;
const osThreadAttr_t defaultTask_attributes = {
  .name = "defaultTask",
  .stack_size = 1000 * 4,
  .priority = (osPriority_t) osPriorityNormal,
};
/* Definitions for playTask */
osThreadId_t playTaskHandle;
const osThreadAttr_t playTask_attributes = {
  .name = "playTask",
  .stack_size = 1000 * 4,
  .priority = (osPriority_t) osPriorityNormal,
};
/* Definitions for mutationTask */
osThreadId_t mutationTaskHandle;
const osThreadAttr_t mutationTask_attributes = {
  .name = "mutationTask",
  .stack_size = 1000 * 4,
  .priority = (osPriority_t) osPriorityLow,
};
/* Definitions for noteQueue */
osMessageQueueId_t noteQueueHandle;
const osMessageQueueAttr_t noteQueue_attributes = {
  .name = "noteQueue"
};
/* USER CODE BEGIN PV */

/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
static void MX_GPIO_Init(void);
static void MX_TIM3_Init(void);
static void MX_USART1_UART_Init(void);
static void MX_I2C1_Init(void);
static void MX_TIM2_Init(void);
static void MX_TIM9_Init(void);
void StartDefaultTask(void *argument);
void StartPlayTask(void *argument);
void StartMutationTask(void *argument);

/* USER CODE BEGIN PFP */

/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */
// Obtained from stm32world.com
// Adjust uart numbers based on what using
int _write(int fd, char* ptr, int len) {
  HAL_StatusTypeDef hstatus;

  if (fd == 1 || fd == 2) {
    hstatus = HAL_UART_Transmit(&huart1, (uint8_t *) ptr, len, HAL_MAX_DELAY);
    if (hstatus == HAL_OK)
      return len;
    else
      return -1;
  }
  return -1;
}
/* USER CODE END 0 */

/**
  * @brief  The application entry point.
  * @retval int
  */
int main(void)
{

  /* USER CODE BEGIN 1 */

  /* USER CODE END 1 */

  /* MCU Configuration--------------------------------------------------------*/

  /* Reset of all peripherals, Initializes the Flash interface and the Systick. */
  HAL_Init();

  /* USER CODE BEGIN Init */

  /* USER CODE END Init */

  /* Configure the system clock */
  SystemClock_Config();

  /* USER CODE BEGIN SysInit */


  /* USER CODE END SysInit */

  /* Initialize all configured peripherals */
  MX_GPIO_Init();
  MX_TIM3_Init();
  MX_USART1_UART_Init();
  MX_I2C1_Init();
  MX_TIM2_Init();
  MX_TIM9_Init();
  /* USER CODE BEGIN 2 */

  HAL_TIM_PWM_Start(BUZZER_TIMER, BUZZER_CHANNEL);

  /* USER CODE END 2 */

  /* Init scheduler */
  osKernelInitialize();

  /* USER CODE BEGIN RTOS_MUTEX */
  /* add mutexes, ... */
  /* USER CODE END RTOS_MUTEX */

  /* USER CODE BEGIN RTOS_SEMAPHORES */
  /* add semaphores, ... */
  /* USER CODE END RTOS_SEMAPHORES */

  /* USER CODE BEGIN RTOS_TIMERS */
  /* start timers, add new ones, ... */
  /* USER CODE END RTOS_TIMERS */

  /* Create the queue(s) */
  /* creation of noteQueue */
  noteQueueHandle = osMessageQueueNew (1, sizeof(note_t), &noteQueue_attributes);

  /* USER CODE BEGIN RTOS_QUEUES */
  /* add queues, ... */
  /* USER CODE END RTOS_QUEUES */

  /* Create the thread(s) */
  /* creation of defaultTask */
  defaultTaskHandle = osThreadNew(StartDefaultTask, NULL, &defaultTask_attributes);

  /* creation of playTask */
  playTaskHandle = osThreadNew(StartPlayTask, NULL, &playTask_attributes);

  /* creation of mutationTask */
  mutationTaskHandle = osThreadNew(StartMutationTask, NULL, &mutationTask_attributes);

  /* USER CODE BEGIN RTOS_THREADS */
  /* add threads, ... */
  /* USER CODE END RTOS_THREADS */

  /* USER CODE BEGIN RTOS_EVENTS */
  /* add events, ... */
  /* USER CODE END RTOS_EVENTS */

  /* Start scheduler */
  osKernelStart();

  /* We should never get here as control is now taken by the scheduler */

  /* Infinite loop */
  /* USER CODE BEGIN WHILE */
  {
    /* USER CODE END WHILE */

    /* USER CODE BEGIN 3 */
  }
  /* USER CODE END 3 */
}

/**
  * @brief System Clock Configuration
  * @retval None
  */
void SystemClock_Config(void)
{
  RCC_OscInitTypeDef RCC_OscInitStruct = {0};
  RCC_ClkInitTypeDef RCC_ClkInitStruct = {0};

  /** Configure the main internal regulator output voltage
  */
  __HAL_RCC_PWR_CLK_ENABLE();
  __HAL_PWR_VOLTAGESCALING_CONFIG(PWR_REGULATOR_VOLTAGE_SCALE1);

  /** Initializes the RCC Oscillators according to the specified parameters
  * in the RCC_OscInitTypeDef structure.
  */
  RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSI;
  RCC_OscInitStruct.HSIState = RCC_HSI_ON;
  RCC_OscInitStruct.HSICalibrationValue = RCC_HSICALIBRATION_DEFAULT;
  RCC_OscInitStruct.PLL.PLLState = RCC_PLL_ON;
  RCC_OscInitStruct.PLL.PLLSource = RCC_PLLSOURCE_HSI;
  RCC_OscInitStruct.PLL.PLLM = 8;
  RCC_OscInitStruct.PLL.PLLN = 100;
  RCC_OscInitStruct.PLL.PLLP = RCC_PLLP_DIV2;
  RCC_OscInitStruct.PLL.PLLQ = 4;
  if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK)
  {
    Error_Handler();
  }

  /** Initializes the CPU, AHB and APB buses clocks
  */
  RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_HCLK|RCC_CLOCKTYPE_SYSCLK
                              |RCC_CLOCKTYPE_PCLK1|RCC_CLOCKTYPE_PCLK2;
  RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_PLLCLK;
  RCC_ClkInitStruct.AHBCLKDivider = RCC_SYSCLK_DIV1;
  RCC_ClkInitStruct.APB1CLKDivider = RCC_HCLK_DIV2;
  RCC_ClkInitStruct.APB2CLKDivider = RCC_HCLK_DIV1;

  if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct, FLASH_LATENCY_3) != HAL_OK)
  {
    Error_Handler();
  }
}

/**
  * @brief I2C1 Initialization Function
  * @param None
  * @retval None
  */
static void MX_I2C1_Init(void)
{

  /* USER CODE BEGIN I2C1_Init 0 */

  /* USER CODE END I2C1_Init 0 */

  /* USER CODE BEGIN I2C1_Init 1 */

  /* USER CODE END I2C1_Init 1 */
  hi2c1.Instance = I2C1;
  hi2c1.Init.ClockSpeed = 100000;
  hi2c1.Init.DutyCycle = I2C_DUTYCYCLE_2;
  hi2c1.Init.OwnAddress1 = 0;
  hi2c1.Init.AddressingMode = I2C_ADDRESSINGMODE_7BIT;
  hi2c1.Init.DualAddressMode = I2C_DUALADDRESS_DISABLE;
  hi2c1.Init.OwnAddress2 = 0;
  hi2c1.Init.GeneralCallMode = I2C_GENERALCALL_DISABLE;
  hi2c1.Init.NoStretchMode = I2C_NOSTRETCH_DISABLE;
  if (HAL_I2C_Init(&hi2c1) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN I2C1_Init 2 */

  /* USER CODE END I2C1_Init 2 */

}

/**
  * @brief TIM2 Initialization Function
  * @param None
  * @retval None
  */
static void MX_TIM2_Init(void)
{

  /* USER CODE BEGIN TIM2_Init 0 */

  /* USER CODE END TIM2_Init 0 */

  TIM_ClockConfigTypeDef sClockSourceConfig = {0};
  TIM_MasterConfigTypeDef sMasterConfig = {0};

  /* USER CODE BEGIN TIM2_Init 1 */

  /* USER CODE END TIM2_Init 1 */
  htim2.Instance = TIM2;
  htim2.Init.Prescaler = 10000 - 1;
  htim2.Init.CounterMode = TIM_COUNTERMODE_UP;
  htim2.Init.Period = 4294967295;
  htim2.Init.ClockDivision = TIM_CLOCKDIVISION_DIV1;
  htim2.Init.AutoReloadPreload = TIM_AUTORELOAD_PRELOAD_DISABLE;
  if (HAL_TIM_Base_Init(&htim2) != HAL_OK)
  {
    Error_Handler();
  }
  sClockSourceConfig.ClockSource = TIM_CLOCKSOURCE_INTERNAL;
  if (HAL_TIM_ConfigClockSource(&htim2, &sClockSourceConfig) != HAL_OK)
  {
    Error_Handler();
  }
  sMasterConfig.MasterOutputTrigger = TIM_TRGO_RESET;
  sMasterConfig.MasterSlaveMode = TIM_MASTERSLAVEMODE_DISABLE;
  if (HAL_TIMEx_MasterConfigSynchronization(&htim2, &sMasterConfig) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN TIM2_Init 2 */

  /* USER CODE END TIM2_Init 2 */

}

/**
  * @brief TIM3 Initialization Function
  * @param None
  * @retval None
  */
static void MX_TIM3_Init(void)
{

  /* USER CODE BEGIN TIM3_Init 0 */

  /* USER CODE END TIM3_Init 0 */

  TIM_MasterConfigTypeDef sMasterConfig = {0};
  TIM_OC_InitTypeDef sConfigOC = {0};

  /* USER CODE BEGIN TIM3_Init 1 */

  /* USER CODE END TIM3_Init 1 */
  htim3.Instance = TIM3;
  htim3.Init.Prescaler = 10000 - 1;
  htim3.Init.CounterMode = TIM_COUNTERMODE_UP;
  htim3.Init.Period = 200 - 1;
  htim3.Init.ClockDivision = TIM_CLOCKDIVISION_DIV1;
  htim3.Init.AutoReloadPreload = TIM_AUTORELOAD_PRELOAD_DISABLE;
  if (HAL_TIM_PWM_Init(&htim3) != HAL_OK)
  {
    Error_Handler();
  }
  sMasterConfig.MasterOutputTrigger = TIM_TRGO_RESET;
  sMasterConfig.MasterSlaveMode = TIM_MASTERSLAVEMODE_DISABLE;
  if (HAL_TIMEx_MasterConfigSynchronization(&htim3, &sMasterConfig) != HAL_OK)
  {
    Error_Handler();
  }
  sConfigOC.OCMode = TIM_OCMODE_PWM1;
  sConfigOC.Pulse = 20;
  sConfigOC.OCPolarity = TIM_OCPOLARITY_HIGH;
  sConfigOC.OCFastMode = TIM_OCFAST_DISABLE;
  if (HAL_TIM_PWM_ConfigChannel(&htim3, &sConfigOC, TIM_CHANNEL_1) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN TIM3_Init 2 */

  /* USER CODE END TIM3_Init 2 */
  HAL_TIM_MspPostInit(&htim3);

}

/**
  * @brief TIM9 Initialization Function
  * @param None
  * @retval None
  */
static void MX_TIM9_Init(void)
{

  /* USER CODE BEGIN TIM9_Init 0 */

  /* USER CODE END TIM9_Init 0 */

  TIM_ClockConfigTypeDef sClockSourceConfig = {0};
  TIM_OC_InitTypeDef sConfigOC = {0};

  /* USER CODE BEGIN TIM9_Init 1 */

  /* USER CODE END TIM9_Init 1 */
  htim9.Instance = TIM9;
  htim9.Init.Prescaler = 100 - 1;
  htim9.Init.CounterMode = TIM_COUNTERMODE_UP;
  htim9.Init.Period = 1;
  htim9.Init.ClockDivision = TIM_CLOCKDIVISION_DIV1;
  htim9.Init.AutoReloadPreload = TIM_AUTORELOAD_PRELOAD_ENABLE;
  if (HAL_TIM_Base_Init(&htim9) != HAL_OK)
  {
    Error_Handler();
  }
  sClockSourceConfig.ClockSource = TIM_CLOCKSOURCE_INTERNAL;
  if (HAL_TIM_ConfigClockSource(&htim9, &sClockSourceConfig) != HAL_OK)
  {
    Error_Handler();
  }
  if (HAL_TIM_PWM_Init(&htim9) != HAL_OK)
  {
    Error_Handler();
  }
  sConfigOC.OCMode = TIM_OCMODE_PWM1;
  sConfigOC.Pulse = 0;
  sConfigOC.OCPolarity = TIM_OCPOLARITY_HIGH;
  sConfigOC.OCFastMode = TIM_OCFAST_DISABLE;
  if (HAL_TIM_PWM_ConfigChannel(&htim9, &sConfigOC, TIM_CHANNEL_1) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN TIM9_Init 2 */

  /* USER CODE END TIM9_Init 2 */
  HAL_TIM_MspPostInit(&htim9);

}

/**
  * @brief USART1 Initialization Function
  * @param None
  * @retval None
  */
static void MX_USART1_UART_Init(void)
{

  /* USER CODE BEGIN USART1_Init 0 */

  /* USER CODE END USART1_Init 0 */

  /* USER CODE BEGIN USART1_Init 1 */

  /* USER CODE END USART1_Init 1 */
  huart1.Instance = USART1;
  huart1.Init.BaudRate = 115200;
  huart1.Init.WordLength = UART_WORDLENGTH_8B;
  huart1.Init.StopBits = UART_STOPBITS_1;
  huart1.Init.Parity = UART_PARITY_NONE;
  huart1.Init.Mode = UART_MODE_TX_RX;
  huart1.Init.HwFlowCtl = UART_HWCONTROL_NONE;
  huart1.Init.OverSampling = UART_OVERSAMPLING_16;
  if (HAL_UART_Init(&huart1) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN USART1_Init 2 */

  /* USER CODE END USART1_Init 2 */

}

/**
  * @brief GPIO Initialization Function
  * @param None
  * @retval None
  */
static void MX_GPIO_Init(void)
{
  /* USER CODE BEGIN MX_GPIO_Init_1 */

  /* USER CODE END MX_GPIO_Init_1 */

  /* GPIO Ports Clock Enable */
  __HAL_RCC_GPIOH_CLK_ENABLE();
  __HAL_RCC_GPIOA_CLK_ENABLE();
  __HAL_RCC_GPIOB_CLK_ENABLE();

  /* USER CODE BEGIN MX_GPIO_Init_2 */

  /* USER CODE END MX_GPIO_Init_2 */
}

/* USER CODE BEGIN 4 */

/* USER CODE END 4 */

/* USER CODE BEGIN Header_StartDefaultTask */
/**
  * @brief  Function implementing the defaultTask thread.
  * @param  argument: Not used
  * @retval None
  */
/* USER CODE END Header_StartDefaultTask */
void StartDefaultTask(void *argument)
{
  /* USER CODE BEGIN 5 */
  osThreadExit();
  /* USER CODE END 5 */
}

/* USER CODE BEGIN Header_StartPlayTask */
/**
* @brief Function implementing the playTask thread.
* @param argument: Not used
* @retval None
*/
/* USER CODE END Header_StartPlayTask */
void StartPlayTask(void *argument)
{
  /* USER CODE BEGIN StartPlayTask */
  uint16_t note_i = 0;
  uint16_t last_begin_repeat_index = 0;
  uint8_t repeats_remaining = 0;
  uint8_t repeat_active = 0;
  uint16_t song_length = minnich_song_length;
  const note_t *song_notes = minnich_song;

  /* Infinite loop */
	while (note_i < song_length) {
	  note_t note = song_notes[note_i];

	  // Repeat handling
	  if (note.feature == NOTE_FEATURE_RepeatBegin) {
	    last_begin_repeat_index = note_i + 1;
	    note_i += 1;
	    continue;
	  }
	  else if (note.feature == NOTE_FEATURE_Repeat) {
	    if (repeat_active == 0) {
	      // First time hitting repeat
	      repeat_active = 1;
	      repeats_remaining = note.repeat_count;
	    }

	    // Check how many are left
	    if (repeats_remaining > 0) {
	      repeats_remaining -= 1;
	      note_i = last_begin_repeat_index;
	    }
	    else { // Repeat is completed
	      last_begin_repeat_index = note_i + 1;
	      note_i += 1;
	      repeat_active = 0;
	    }

	    continue;
	  }

    note.duration = note.duration / SONG_RATE;

	  uint16_t duration_of_rest = (uint32_t) note.duration * note.spacing_percent / 100U;

	  if (duration_of_rest >= note.duration) {
	    // For some reason this duration of rest is longer than the actual note
	    // Just play a rest for the duration of the note...
	    note.frequency = 0;
	    duration_of_rest = 0; // Make sure extra rest isnt added at the end
	  }
	  else {
	    note.duration -= duration_of_rest;
	  }

	  // Send note to mutate task to generate the note, its vibrato, and glissando if those are present
	  // Priority 0, don't wait if full (it shouldnt be full)
	  osMessageQueuePut(noteQueueHandle, &note, 0U, 0U);
    osDelay(pdMS_TO_TICKS(note.duration));

	  if (duration_of_rest > 0) {
	    note_t rest_note = {.frequency = 0, .duration = duration_of_rest};
	    osMessageQueuePut(noteQueueHandle, &rest_note, 0U, 0U);
	    osDelay(pdMS_TO_TICKS(duration_of_rest));
	  }

	  note_i ++;
	}

	// Silence the song
	note_t note = {0};
	osMessageQueuePut(noteQueueHandle, &note, 0U, 0U);

	osThreadExit();
  /* USER CODE END StartPlayTask */
}

/* USER CODE BEGIN Header_StartMutationTask */
/**
* @brief Function implementing the mutationTask thread.
* @param argument: Not used
* @retval None
*/
/* USER CODE END Header_StartMutationTask */
void StartMutationTask(void *argument)
{
  /* USER CODE BEGIN StartMutationTask */
  /* Infinite loop */
  note_t note = {0};
  uint16_t vibrato_distance = 0; // Bobs up and town, signifying how far the current frequency is below the note.frequency. From 0 to note.frequency/100
  int8_t vibrato_polarity = 1; // 1 = we are currently adding to vibrato_distance. -1 means we are taking away back to 0.
  uint16_t vibrato_step = 0; // How much vibrato to add or take away per tick
  uint16_t max_vibrato = 0;
  uint32_t number_ticks_since_note = 0; // Used to calculate how much time has passed
  uint32_t gliss_in_ticks = 0; // How many number_cycles_since_note to gliss in for
  uint32_t gliss_out_ticks = 0; // How many number_cycles_since_note to gliss out for
  uint32_t gliss_start_tick = 0; // What tick to start glissing on
  uint16_t gliss_distance = 0; // How much gliss offset to currently apply, where more positive = lower distance from target frequency
  uint16_t max_gliss = 0;
  uint16_t gliss_decay_per_tick = 0;
  uint32_t buzzer_timer_frequency = BUZZER_TIMER_FREQUENCY / BUZZER_TIMER_PRESCALER;
  for(;;)
  {
    // Check if a new note is here. don't keep polling or else it will block vibrato action!
    osStatus_t note_retreived = osMessageQueueGet(noteQueueHandle, &note, NULL, 0U);

    if (note_retreived == osOK) {
      vibrato_distance = 0;
      vibrato_polarity = 1;
      uint8_t half_cycle_ticks = ((1000/VIBRATO_RATE_HZ)) / MUTATION_DELAY_MS / 2; // How many ticks it takes to get from no vibrato to peak vibrato depth
      max_vibrato = note.frequency * VIBRATO_MUTATION_RATIO; // How much vibrato to ultimately take away at the peak

      if (half_cycle_ticks == 0) half_cycle_ticks = 1; // Avoid divide by 0 for fast vibrato
      vibrato_step = max_vibrato / half_cycle_ticks;

      max_gliss = GLISS_MUTATION_RATIO * note.frequency;
      number_ticks_since_note = 0;
      if (note.feature == NOTE_FEATURE_GlissIn) {
        // Gliss for 1/4 of the note duration
        gliss_in_ticks = note.duration / 4 / MUTATION_DELAY_MS;
        if (gliss_in_ticks == 0) gliss_in_ticks = 1; // Grace notes shouldnt have a gliss... but just in case to avoid /0 later
        gliss_start_tick = 0;
        gliss_decay_per_tick = max_gliss / gliss_in_ticks;
      }
      else if (note.feature == NOTE_FEATURE_GlissOut) {
        gliss_out_ticks = note.duration / 4 / MUTATION_DELAY_MS;
        if (gliss_out_ticks == 0) gliss_out_ticks = 1; // Grace notes shouldnt have a gliss... but just in case to avoid /0 later
        gliss_start_tick = (note.duration - (note.duration / 4)) / MUTATION_DELAY_MS;
        gliss_decay_per_tick = max_gliss / gliss_out_ticks;
      }
    }

    if (note.quality == NOTE_QUALITY_Vibrato) {
      // Cleanly bounce around the edges without going over
      if (vibrato_distance < 0 + vibrato_step && vibrato_polarity == -1) {
        // Caution against underflow
        uint16_t difference = vibrato_step - vibrato_distance;
        vibrato_distance = difference;
        vibrato_polarity = 1;
      }
      else if (vibrato_distance + vibrato_step > max_vibrato && vibrato_polarity == 1) {
        // Caution against going above the limit
        uint16_t difference = vibrato_distance + vibrato_step - max_vibrato;
        vibrato_distance = max_vibrato - difference;
        vibrato_polarity = -1;
      }
      else {
        vibrato_distance += vibrato_polarity * vibrato_step;
      }
    }

    gliss_distance = 0;
    if (note.feature == NOTE_FEATURE_GlissIn) {
      if (number_ticks_since_note >= gliss_start_tick && number_ticks_since_note < (gliss_in_ticks + gliss_start_tick)) {
        uint16_t ticks_since_start_of_gliss = number_ticks_since_note - gliss_start_tick;
        gliss_distance = max_gliss - ticks_since_start_of_gliss * gliss_decay_per_tick;
      }
    }
    else if (note.feature == NOTE_FEATURE_GlissOut) {
      if (number_ticks_since_note >= gliss_start_tick && number_ticks_since_note < (gliss_out_ticks + gliss_start_tick)) {
        uint16_t ticks_until_end_of_gliss = (gliss_start_tick + gliss_out_ticks) - number_ticks_since_note;
        gliss_distance = max_gliss - (ticks_until_end_of_gliss * gliss_decay_per_tick);
      }
    }

    // CALCULATE the note frequency and set the pwm!
    uint16_t output_frequency = note.frequency;
    if (note.frequency != 0) {
      output_frequency -= vibrato_distance;
      output_frequency -= gliss_distance;
      uint16_t arr = buzzer_timer_frequency/output_frequency - 1;
      __HAL_TIM_SET_AUTORELOAD(BUZZER_TIMER, arr);

      uint16_t pulse = arr / (uint16_t) (2 + (note.quietness * (BUZZER_QUIETEST_PULSE_DIVISOR - 2))/100);

      if (pulse == 0) pulse = 1;
      __HAL_TIM_SET_COMPARE(BUZZER_TIMER, BUZZER_CHANNEL, pulse); // Have a 50% duty cycle by setting to /2 U. /300U for testing... its a ton quieter that way
    }
    else {
      __HAL_TIM_SET_COMPARE(BUZZER_TIMER, BUZZER_CHANNEL, 0); // 0 duty cycle for rest
    }

    osDelay(pdMS_TO_TICKS(MUTATION_DELAY_MS));

    number_ticks_since_note += 1;
  }
  /* USER CODE END StartMutationTask */
}

/**
  * @brief  Period elapsed callback in non blocking mode
  * @note   This function is called  when TIM1 interrupt took place, inside
  * HAL_TIM_IRQHandler(). It makes a direct call to HAL_IncTick() to increment
  * a global variable "uwTick" used as application time base.
  * @param  htim : TIM handle
  * @retval None
  */
void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *htim)
{
  /* USER CODE BEGIN Callback 0 */

  /* USER CODE END Callback 0 */
  if (htim->Instance == TIM1)
  {
    HAL_IncTick();
  }
  /* USER CODE BEGIN Callback 1 */

  /* USER CODE END Callback 1 */
}

/**
  * @brief  This function is executed in case of error occurrence.
  * @retval None
  */
void Error_Handler(void)
{
  /* USER CODE BEGIN Error_Handler_Debug */
  /* User can add his own implementation to report the HAL error return state */
  __disable_irq();
  while (1)
  {
  }
  /* USER CODE END Error_Handler_Debug */
}
#ifdef USE_FULL_ASSERT
/**
  * @brief  Reports the name of the source file and the source line number
  *         where the assert_param error has occurred.
  * @param  file: pointer to the source file name
  * @param  line: assert_param error line source number
  * @retval None
  */
void assert_failed(uint8_t *file, uint32_t line)
{
  /* USER CODE BEGIN 6 */
  /* User can add his own implementation to report the file name and line number,
     ex: printf("Wrong parameters value: file %s on line %d\r\n", file, line) */
  /* USER CODE END 6 */
}
#endif /* USE_FULL_ASSERT */
