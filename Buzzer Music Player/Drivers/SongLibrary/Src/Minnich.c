/*
 * Minnich.c
 *
 *  Created on: Dec 23, 2026
 *      Author: zumpr
 */


#include "Minnich.h"

const note_t minnich_song[] = {
    // ADD YOUR NOTES HERE
    // Note: {.duration, .frequency, .quality, .feature, .quietness, .spacing_percent}. Leaving out instantiates to normal on quality and feature
    // Repeat begin: {.quality = NOTE_FEATURE_RepeatBegin},
    // Repeat: {.quality = NOTE_FEATURE_Repeat, .repeat_count = 1} // 1-repeat, to the note after the most recent repeat token, or to the start of the song if none was passed.
    // Short rest to get the system to settle in
    {.duration = 100},

    {.feature = NOTE_FEATURE_RepeatBegin,},
    {.frequency = 785, .duration = 500, .spacing_percent = 20, .quietness = 100},
    {.frequency = 785, .duration = 250, .spacing_percent = 20, .quietness = 100},
    {.frequency = 785, .duration = 250, .spacing_percent = 20, .quietness = 100},
    {.frequency = 937, .duration = 250, .spacing_percent = 20, .quietness = 100, .feature = NOTE_FEATURE_GlissIn},
    {.frequency = 1049, .duration = 750, .spacing_percent = 20, .quietness = 100},
    {.feature = NOTE_FEATURE_Repeat, .repeat_count = 1},

    {.feature = NOTE_FEATURE_RepeatBegin,},
    {.frequency = 1177, .duration = 500, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1177, .duration = 250, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1177, .duration = 250, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1177, .duration = 250, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1398, .duration = 750, .spacing_percent = 20, .quietness = 100,},
    {.feature = NOTE_FEATURE_Repeat, .repeat_count = 1},

    {.feature = NOTE_FEATURE_RepeatBegin,},
    {.frequency = 1177, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1246, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1398, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1246, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.feature = NOTE_FEATURE_Repeat, .repeat_count = 2},

    {.frequency = 1177, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1049, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 937, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 880, .duration = 125, .spacing_percent = 20, .quietness = 100, .feature = NOTE_FEATURE_GlissOut},

    // Landing

    {.frequency = 785, .duration = 750, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},

    // Go up...

    {.frequency = 880, .duration = 250, .spacing_percent = 20, .quietness = 100},
    {.frequency = 938, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 589, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 785, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 880, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 933, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1175, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1569, .duration = 125, .spacing_percent = 20, .quietness = 100, .feature = NOTE_FEATURE_GlissIn},
    {.frequency = 1865, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1760, .duration = 750, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1662, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1760, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 2351, .duration = 250, .spacing_percent = 20, .quietness = 100, .feature = NOTE_FEATURE_GlissIn},
    {.frequency = 2217, .duration = 250, .spacing_percent = 20, .quietness = 100},
    {.frequency = 2351, .duration = 250, .spacing_percent = 20, .quietness = 100, .feature = NOTE_FEATURE_GlissOut},
    {.frequency = 1865, .duration = 250, .spacing_percent = 20, .quietness = 100},

    {.frequency = 1569, .duration = 750, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1760, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1864, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1569, .duration = 1250, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},

    {.frequency = 1760, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1569, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1480, .duration = 250, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1569, .duration = 250, .spacing_percent = 20, .quietness = 100},
    {.frequency = 2349, .duration = 250, .spacing_percent = 20, .quietness = 100, .feature = NOTE_FEATURE_GlissIn},
    {.frequency = 2217, .duration = 250, .spacing_percent = 20, .quietness = 100},
    {.frequency = 2349, .duration = 250, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1865, .duration = 250, .spacing_percent = 20, .quietness = 100},

    {.frequency = 1569, .duration = 750, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1760, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1864, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1569, .duration = 1000, .spacing_percent = 20, .quietness = 100},

    // Going down
    {.frequency = 2349, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 2489, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 2794, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 2489, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 2349, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 2093, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1864, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1760, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1568, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1480, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1245, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1175, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1047, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 934, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 880, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 740, .duration = 125, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 587, .duration = 2000, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},


    // WHOLE THING REPEATS WITHS SUBTLE DIFFERENCES
    {.feature = NOTE_FEATURE_RepeatBegin,},
    {.frequency = 1177, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1246, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1398, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1246, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.feature = NOTE_FEATURE_Repeat, .repeat_count = 2},

    {.frequency = 1177, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1049, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 937, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 880, .duration = 125, .spacing_percent = 20, .quietness = 100},

    // Landing

    {.frequency = 785, .duration = 750, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},

    // Go up...

    {.frequency = 880, .duration = 250, .spacing_percent = 20, .quietness = 100},
    {.frequency = 938, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 589, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 785, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 880, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 933, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1175, .duration = 125, .spacing_percent = 20, .quietness = 100, .feature = NOTE_FEATURE_GlissIn},
    {.frequency = 1569, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1865, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1760, .duration = 750, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1662, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1760, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 2351, .duration = 250, .spacing_percent = 20, .quietness = 100, .feature = NOTE_FEATURE_GlissIn},
    {.frequency = 2217, .duration = 250, .spacing_percent = 20, .quietness = 100},
    {.frequency = 2351, .duration = 250, .spacing_percent = 20, .quietness = 100, .feature = NOTE_FEATURE_GlissOut},
    {.frequency = 1865, .duration = 250, .spacing_percent = 20, .quietness = 100},

    {.frequency = 1569, .duration = 750, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1760, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1864, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1569, .duration = 1250, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},

    {.frequency = 1174, .duration = 250, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1568, .duration = 250, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1864, .duration = 250, .spacing_percent = 20, .quietness = 100},
    {.frequency = 2349, .duration = 250, .spacing_percent = 20, .quietness = 100, .feature = NOTE_FEATURE_GlissIn},
    {.frequency = 3136, .duration = 250, .spacing_percent = 20, .quietness = 100, .feature = NOTE_FEATURE_GlissOut},
    {.frequency = 2217, .duration = 166, .spacing_percent = 20, .quietness = 100},
    {.frequency = 2092, .duration = 166, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1865, .duration = 166, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1569, .duration = 750, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1397, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1244, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1568, .duration = 1000, .spacing_percent = 20, .quietness = 100, .feature = NOTE_FEATURE_GlissIn, .quality = NOTE_QUALITY_Vibrato},

    {.frequency = 1480, .duration = 750, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato,},
    {.frequency = 1175, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1480, .duration = 125, .spacing_percent = 20, .quietness = 100},
    {.frequency = 2349, .duration = 250, .spacing_percent = 20, .quietness = 100, .quality = NOTE_FEATURE_GlissIn},
    {.frequency = 2217, .duration = 250, .spacing_percent = 20, .quietness = 100},
    {.frequency = 2349, .duration = 250, .spacing_percent = 20, .quietness = 100, .feature = NOTE_FEATURE_GlissOut},
    {.frequency = 1864, .duration = 250, .spacing_percent = 20, .quietness = 100},

    {.frequency = 1568, .duration = 500, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1174, .duration = 250, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1568, .duration = 250, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1397, .duration = 500, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1174, .duration = 250, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1397, .duration = 250, .spacing_percent = 20, .quietness = 100},
    {.frequency = 1568, .duration = 1500, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
};

const uint16_t minnich_song_length = sizeof(minnich_song) / sizeof(minnich_song[0]);
