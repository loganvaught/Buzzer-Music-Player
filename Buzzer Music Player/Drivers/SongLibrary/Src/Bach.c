/*
 * Bach.c
 *
 *  Created on: Dec 23, 2026
 *      Author: zumpr
 */


#include "Bach.h"

const note_t bach_song[] = {
    // ADD YOUR NOTES HERE
    // Note: {.duration, .frequency, .quality, .feature, .quietness, .spacing_percent}. Leaving out instantiates to normal on quality and feature
    // Repeat begin: {.quality = NOTE_FEATURE_RepeatBegin},
    // Repeat: {.quality = NOTE_FEATURE_Repeat, .repeat_count = 1} // 1-repeat, to the note after the most recent repeat token, or to the start of the song if none was passed.
    // Short rest to get the system to settle in
    {.duration = 100},

    {.feature = NOTE_FEATURE_RepeatBegin,},
    // Cello suite 1, gigue
    {.frequency = 1174, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1568, .duration = 250, .spacing_percent = 0, .quietness = 100, .feature = NOTE_FEATURE_GlissIn,},
    {.frequency = 1174, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1318, .duration = 250, .spacing_percent = 50, .quietness = 100,},
    {.frequency = 1318, .duration = 250, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 1048, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1174, .duration = 250, .spacing_percent = 50, .quietness = 100,},
    {.frequency = 1174, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1568, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1174, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 988, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 784, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1174, .duration = 250, .spacing_percent = 20, .quietness = 100,},

    {.frequency = 1568, .duration = 125, .spacing_percent = 0, .quietness = 100, .feature = NOTE_FEATURE_GlissIn},
    {.frequency = 1760, .duration = 125, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 1975, .duration = 250, .spacing_percent = 20, .quietness = 100,},

    {.frequency = 1760, .duration = 250, .spacing_percent = 20, .quietness = 100,},

    {.frequency = 1760, .duration = 125, .spacing_percent = 0, .quietness = 100, .feature = NOTE_FEATURE_GlissIn},
    {.frequency = 1975, .duration = 125, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 2093, .duration = 250, .spacing_percent = 20, .quietness = 100,},

    {.frequency = 1975, .duration = 250, .spacing_percent = 20, .quietness = 100,},

    {.frequency = 2093, .duration = 63, .spacing_percent = 0, .quietness = 100, .feature = NOTE_FEATURE_GlissIn},
    {.frequency = 1975, .duration = 63, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 2093, .duration = 63, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 1975, .duration = 63, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 2093, .duration = 63, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 1975, .duration = 63, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 2093, .duration = 63, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 1975, .duration = 63, .spacing_percent = 0, .quietness = 100,},

    {.frequency = 1760, .duration = 125, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 1975, .duration = 125, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 1760, .duration = 500, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},

    {.frequency = 1760, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1975, .duration = 250, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 1482, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1568, .duration = 250, .spacing_percent = 50, .quietness = 100,},
    {.frequency = 1568, .duration = 250, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 1320, .duration = 250, .spacing_percent = 20, .quietness = 100,},

    {.frequency = 1568, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1760, .duration = 250, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 1320, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1482, .duration = 250, .spacing_percent = 50, .quietness = 100,},
    {.frequency = 1482, .duration = 250, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 1176, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1482, .duration = 250, .spacing_percent = 50, .quietness = 100,},

    {.frequency = 1568, .duration = 250, .spacing_percent = 50, .quietness = 100,},
    {.frequency = 1975, .duration = 250, .spacing_percent = 50, .quietness = 100,},
    {.frequency = 1568, .duration = 250, .spacing_percent = 50, .quietness = 100,},
    {.frequency = 1320, .duration = 250, .spacing_percent = 50, .quietness = 100,},
    {.frequency = 990, .duration = 250, .spacing_percent = 50, .quietness = 100,},
    {.frequency = 1177, .duration = 250, .spacing_percent = 50, .quietness = 100,},
    {.frequency = 1111, .duration = 250, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 1320, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1760, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 880, .duration = 500, .spacing_percent = 0, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},

    // Minor climb
    {.frequency = 1318, .duration = 250, .spacing_percent = 20, .quietness = 100, },
    {.frequency = 1397, .duration = 250, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 1318, .duration = 250, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 1568, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1568, .duration = 250, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 1397, .duration = 250, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 1760, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1760, .duration = 250, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 1568, .duration = 250, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 1864, .duration = 250, .spacing_percent = 20, .quietness = 100, .feature = NOTE_FEATURE_GlissIn},
    {.frequency = 1864, .duration = 250, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 1760, .duration = 250, .spacing_percent = 0, .quietness = 100,},
    {.frequency = 1568, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1397, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1318, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1175, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 880, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1175, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1109, .duration = 250, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1175, .duration = 250, .spacing_percent = 50, .quietness = 100,},
    {.frequency = 880, .duration = 250, .spacing_percent = 50, .quietness = 100,},
    {.frequency = 740, .duration = 250, .spacing_percent = 50, .quietness = 100,},
    {.frequency = 589, .duration = 500, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},

    {.feature = NOTE_FEATURE_Repeat, .repeat_count = 1},
};

const uint16_t bach_song_length = sizeof(bach_song) / sizeof(bach_song[0]);
