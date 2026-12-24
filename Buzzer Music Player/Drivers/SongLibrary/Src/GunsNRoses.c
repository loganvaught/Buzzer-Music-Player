/*
 * GunsNRoses.c
 *
 *  Created on: Dec 23, 2026
 *      Author: zumpr
 */


#include "GunsNRoses.h"

const note_t gunsnroses_song[] = {
    // ADD YOUR NOTES HERE
    // Note: {.duration, .frequency, .quality, .feature, .quietness, .spacing_percent}. Leaving out instantiates to normal on quality and feature
    // Repeat begin: {.quality = NOTE_FEATURE_RepeatBegin},
    // Repeat: {.quality = NOTE_FEATURE_Repeat, .repeat_count = 1} // 1-repeat, to the note after the most recent repeat token, or to the start of the song if none was passed.
    // Short rest to get the system to settle in
    {.duration = 100},

    // That one melody, first chord
    // D♭5 – D♭6 – A♭5 – G♭5 – G♭6 – A♭5 – F6 – A♭5
    {.feature = NOTE_FEATURE_RepeatBegin},
    {.frequency = 554, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1109, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 740, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1397, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.feature = NOTE_FEATURE_Repeat, .repeat_count = 1},
    // That one melody... second chord
    // E♭5 – D♭6 – A♭5 – G♭5 – G♭6 – A♭5 – F6 – A♭5
    {.frequency = 622, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1109, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 740, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1397, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.feature = NOTE_FEATURE_Repeat, .repeat_count = 1},
    // Third chord
    // G♭5 – D♭6 – A♭5 – G♭5 – G♭6 – A♭5 – F6 – A♭5
    {.frequency = 740, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1109, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 740, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1397, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.feature = NOTE_FEATURE_Repeat, .repeat_count = 1},
    // Fourth chord
    // D♭5 – D♭6 – A♭5 – G♭5 – G♭6 – A♭5 – F6 – A♭5
    {.frequency = 554, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1109, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 740, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1397, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.feature = NOTE_FEATURE_Repeat, .repeat_count = 1},

    // Again... First three chords

    {.feature = NOTE_FEATURE_RepeatBegin},
    {.frequency = 554, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1109, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 740, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1397, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.feature = NOTE_FEATURE_Repeat, .repeat_count = 1},
    // That one melody... second chord
    // E♭5 – D♭6 – A♭5 – G♭5 – G♭6 – A♭5 – F6 – A♭5
    {.frequency = 622, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1109, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 740, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1397, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.feature = NOTE_FEATURE_Repeat, .repeat_count = 1},
    // Third chord
    // G♭5 – D♭6 – A♭5 – G♭5 – G♭6 – A♭5 – F6 – A♭5
    {.frequency = 740, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1109, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 740, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1397, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.feature = NOTE_FEATURE_Repeat, .repeat_count = 1},

    // Intro ending turnaround (Bars 15–16, over D♭)
    // E♭6 – A♭5 – D♭6 – A♭5 – E♭6 – A♭5 – F6 – A♭5
    {.frequency = 1245, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1109, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1245, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1397, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    // G♭6 – A♭5 – F6 – A♭5 – E♭6 – A♭5 – D♭6 (hold)
    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1397, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1245, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 831, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1109, .duration = 400, .spacing_percent = 20, .quietness = 100,},

    // Lyrics
    // Shes got a smile
    {.frequency = 1661, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1661, .duration = 400, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1661, .duration = 600, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},

    // That it seems to me
    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1397, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 400, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1661, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1318, .duration = 400, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1109, .duration = 600, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},

    //Reminds me of childhood memories
    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1397, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1109, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 400, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1397, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1109, .duration = 400, .spacing_percent = 20, .quietness = 100,},

    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1397, .duration = 400, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1245, .duration = 600, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},

    // where everything was as fresh as the bright blue sky
    {.frequency = 1110, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 400, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1398, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1110, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 400, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1398, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1110, .duration = 400, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 400, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 400, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1661, .duration = 400, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1480, .duration = 400, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1399, .duration = 1200, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},

    {.duration = 2400},

    //Now and then when i see her face it takes me away to that special place and if i stared too long id probably break down and cry

    {.frequency = 1661, .duration = 200, .spacing_percent = 20, .quietness = 100, .feature = NOTE_FEATURE_GlissIn},
    {.frequency = 1661, .duration = 400, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1661, .duration = 600, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato, .feature = NOTE_FEATURE_GlissOut},

    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1397, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1661, .duration = 400, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1318, .duration = 600, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1662, .duration = 400, .spacing_percent = 20, .quietness = 100, .feature = NOTE_FEATURE_GlissIn, .quality = NOTE_QUALITY_Vibrato},

    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1397, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1109, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 400, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1397, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1109, .duration = 400, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    // Special place

    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1662, .duration = 400, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 400, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    // and if i
    {.frequency = 1397, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1397, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    // stare too long ..
    {.frequency = 1480, .duration = 400, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1480, .duration = 400, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1480, .duration = 600, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},

    {.frequency = 1110, .duration = 200, .spacing_percent = 20, .quietness = 100,},

    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1397, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1397, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1661, .duration = 400, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 400, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato, .feature = NOTE_FEATURE_GlissOut},
    {.frequency = 1399, .duration = 1200, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},

    {.duration = 2400},

    // OH SWEET CHILD O MINE

    {.frequency = 1661, .duration = 2000, .spacing_percent = 20, .quietness = 100, .feature = NOTE_FEATURE_GlissIn, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1480, .duration = 400, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1661, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 400, .spacing_percent = 20, .quietness = 100, .feature = NOTE_FEATURE_GlissOut, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1397, .duration = 600, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.duration = 2400},

    {.frequency = 1661, .duration = 600, .spacing_percent = 20, .quietness = 100, .feature = NOTE_FEATURE_GlissIn, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1480, .duration = 400, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1397, .duration = 400, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1480, .duration = 600, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1480, .duration = 400, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1661, .duration = 200, .spacing_percent = 20, .quietness = 100,},
    {.frequency = 1480, .duration = 400, .spacing_percent = 20, .quietness = 100, .feature = NOTE_FEATURE_GlissOut, .quality = NOTE_QUALITY_Vibrato},
    {.frequency = 1397, .duration = 600, .spacing_percent = 20, .quietness = 100, .quality = NOTE_QUALITY_Vibrato},

};

const uint16_t gunsnroses_song_length = sizeof(gunsnroses_song) / sizeof(gunsnroses_song[0]);
