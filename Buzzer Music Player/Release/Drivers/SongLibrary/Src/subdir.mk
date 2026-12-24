################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (14.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Drivers/SongLibrary/Src/Bach.c \
../Drivers/SongLibrary/Src/GunsNRoses.c \
../Drivers/SongLibrary/Src/Minnich.c \
../Drivers/SongLibrary/Src/Rihanna.c 

OBJS += \
./Drivers/SongLibrary/Src/Bach.o \
./Drivers/SongLibrary/Src/GunsNRoses.o \
./Drivers/SongLibrary/Src/Minnich.o \
./Drivers/SongLibrary/Src/Rihanna.o 

C_DEPS += \
./Drivers/SongLibrary/Src/Bach.d \
./Drivers/SongLibrary/Src/GunsNRoses.d \
./Drivers/SongLibrary/Src/Minnich.d \
./Drivers/SongLibrary/Src/Rihanna.d 


# Each subdirectory must supply rules for building sources it contributes
Drivers/SongLibrary/Src/%.o Drivers/SongLibrary/Src/%.su Drivers/SongLibrary/Src/%.cyclo: ../Drivers/SongLibrary/Src/%.c Drivers/SongLibrary/Src/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m4 -std=gnu11 -DUSE_HAL_DRIVER -DSTM32F411xE -c -I../Core/Inc -I../Drivers/STM32F4xx_HAL_Driver/Inc -I../Drivers/STM32F4xx_HAL_Driver/Inc/Legacy -I../Drivers/CMSIS/Device/ST/STM32F4xx/Include -I../Drivers/CMSIS/Include -I../Middlewares/Third_Party/FreeRTOS/Source/include -I../Middlewares/Third_Party/FreeRTOS/Source/CMSIS_RTOS_V2 -I../Middlewares/Third_Party/FreeRTOS/Source/portable/GCC/ARM_CM4F -I"D:/MyDocuments/stm32projects/Buzzer-Music-Player/Buzzer Music Player/Drivers/SongLibrary" -I"D:/MyDocuments/stm32projects/Buzzer-Music-Player/Buzzer Music Player/Drivers/SongLibrary/Inc" -Os -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv4-sp-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-Drivers-2f-SongLibrary-2f-Src

clean-Drivers-2f-SongLibrary-2f-Src:
	-$(RM) ./Drivers/SongLibrary/Src/Bach.cyclo ./Drivers/SongLibrary/Src/Bach.d ./Drivers/SongLibrary/Src/Bach.o ./Drivers/SongLibrary/Src/Bach.su ./Drivers/SongLibrary/Src/GunsNRoses.cyclo ./Drivers/SongLibrary/Src/GunsNRoses.d ./Drivers/SongLibrary/Src/GunsNRoses.o ./Drivers/SongLibrary/Src/GunsNRoses.su ./Drivers/SongLibrary/Src/Minnich.cyclo ./Drivers/SongLibrary/Src/Minnich.d ./Drivers/SongLibrary/Src/Minnich.o ./Drivers/SongLibrary/Src/Minnich.su ./Drivers/SongLibrary/Src/Rihanna.cyclo ./Drivers/SongLibrary/Src/Rihanna.d ./Drivers/SongLibrary/Src/Rihanna.o ./Drivers/SongLibrary/Src/Rihanna.su

.PHONY: clean-Drivers-2f-SongLibrary-2f-Src

