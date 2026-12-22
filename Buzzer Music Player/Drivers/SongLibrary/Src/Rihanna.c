/*
 * Rihanna.c
 *
 *  Created on: Dec 22, 2026
 *      Author: zumpr
 */


#include "Rihanna.h"

const note_t rihanna_song[] = {
    // ADD YOUR NOTES HERE
    // {.duration, .frequency, .quality, .feature}. Leaving out instantiates to normal on quality and feature
    {.duration = 100}, // Initial pause to avoid start up lag for some reason

    // Shine bright like a diamond
    {.duration = 250, .frequency = 1046, .quietness = 100, .spacing_percent = 20},
    {.duration = 250, .frequency = 1567, .feature = NOTE_FEATURE_GlissIn, .quietness = 100, .spacing_percent = 50},
    {.duration = 150, .frequency = 1046, .quietness = 100, .spacing_percent = 20},
    {.duration = 150, .frequency = 1046, .quietness = 100, .spacing_percent = 20},
    {.duration = 250, .frequency = 1567, .feature = NOTE_FEATURE_GlissIn, .quietness = 100, .spacing_percent = 20},
    {.duration = 250, .frequency = 1567, .quietness = 100, .spacing_percent = 20},

    {.duration = 3000},

    // Shine bright like a diamond
    {.duration = 250, .frequency = 1046, .quietness = 100, .spacing_percent = 20},
    {.duration = 250, .frequency = 1567, .feature = NOTE_FEATURE_GlissIn, .quietness = 100, .spacing_percent = 50},
    {.duration = 150, .frequency = 1046, .quietness = 100, .spacing_percent = 20},
    {.duration = 150, .frequency = 1046, .quietness = 100, .spacing_percent = 20},
    {.duration = 250, .frequency = 1567, .feature = NOTE_FEATURE_GlissIn, .quietness = 100, .spacing_percent = 20},
    {.duration = 250, .frequency = 1567, .quietness = 100, .spacing_percent = 20},
};

const uint16_t rihanna_song_length = sizeof(rihanna_song) / sizeof(rihanna_song[0]);
