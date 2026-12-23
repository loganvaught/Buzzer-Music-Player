/*
 * note.h
 *
 *  Created on: Dec 22, 2026
 *      Author: zumpr
 */

#ifndef SONGLIBRARY_INC_NOTE_H_
#define SONGLIBRARY_INC_NOTE_H_

#include "main.h"

typedef enum {
  NOTE_QUALITY_Normal = 0,
  NOTE_QUALITY_Vibrato,
} note_quality_t;

typedef enum {
  NOTE_FEATURE_Normal,
  NOTE_FEATURE_GlissIn, // Applied to the first quarter of the notes duration
  NOTE_FEATURE_GlissOut, // Applied to the last quarter of the notes duration
  NOTE_FEATURE_RepeatBegin,
  NOTE_FEATURE_Repeat, // Add a repeat x3 x4 x5. Later, add embedded repeats
} note_feature_t;

typedef struct {
  note_feature_t feature; // ADD VOLUME
  union  {
    // Regular note
    struct {
      uint16_t duration; // In MS
      uint16_t frequency; // In HZ
      note_quality_t quality;
      // NOTE ON QUIETNESS: Higher frequencies round up to 1 if the division enters 0, which can happen even at quietness 50. They are much more sensitive
      uint8_t quietness; // 100 = very quiet, 0 = loudest. For pure silence, use frequency 0
      uint8_t spacing_percent; // = purely legato, 100 = totally silent.. Don't know why you'd do that though. Rest added to end of note
    };

    // Repeater

    struct {
      uint8_t repeat_count;
    };
  };
} note_t;


#endif /* SONGLIBRARY_INC_NOTE_H_ */
