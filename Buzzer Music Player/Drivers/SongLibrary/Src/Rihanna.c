/*
 * Rihanna.c
 *
 *  Created on: Dec 22, 2026
 *      Author: zumpr
 */


#include "Rihanna.h"

const note_t rihanna_song[] = {
    // ADD YOUR NOTES HERE
    // Note: {.duration, .frequency, .quality, .feature, .quietness, .spacing_percent}. Leaving out instantiates to normal on quality and feature
    // Repeat begin: {.quality = NOTE_FEATURE_RepeatBegin},
    // Repeat: {.quality = NOTE_FEATURE_Repeat, .repeat_count = 1} // 1-repeat, to the note after the most recent repeat token, or to the start of the song if none was passed.
    // Short rest to get the system to settle in
    {.duration = 100},
    {.frequency = 2000, .duration = 500, .spacing_percent = 20, .quietness = 100},
    {.frequency = 3000, .duration = 500, .spacing_percent = 20, .quietness = 100},
    {.frequency = 4000, .duration = 500, .spacing_percent = 20, .quietness = 100},
    {.feature = NOTE_FEATURE_Repeat, .repeat_count = 1},
    {.frequency = 4000, .duration = 500, .spacing_percent = 20, .quietness = 100},
    {.frequency = 3000, .duration = 500, .spacing_percent = 20, .quietness = 100},
    {.frequency = 2000, .duration = 500, .spacing_percent = 20, .quietness = 100},
    {.feature = NOTE_FEATURE_Repeat, .repeat_count = 1},
    {.frequency = 2000, .duration = 500, .spacing_percent = 20, .quietness = 100},
    {.frequency = 2000, .duration = 500, .spacing_percent = 20, .quietness = 100},
    {.frequency = 2000, .duration = 500, .spacing_percent = 20, .quietness = 100},
    {.feature = NOTE_FEATURE_RepeatBegin},
    {.frequency = 2000, .duration = 500, .spacing_percent = 20, .quietness = 100},
    {.frequency = 3000, .duration = 500, .spacing_percent = 20, .quietness = 100},
    {.frequency = 4000, .duration = 500, .spacing_percent = 20, .quietness = 100},
    {.feature = NOTE_FEATURE_Repeat, .repeat_count = 2},
};

const uint16_t rihanna_song_length = sizeof(rihanna_song) / sizeof(rihanna_song[0]);
