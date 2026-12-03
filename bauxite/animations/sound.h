#ifndef __SOUND__H__
#define __SOUND__H__

#include "raylib.h"
#include "../libs/dynamicArrays.h"
#

typedef struct {
    Sound sound;
    float currPitch;

    float minPitch;
    float maxPitch;
} soundWrap;

STRUCT_DYNAMIC_ARR_MACRO(soundWrap, dynamicSoundWrap)

void playSound(soundWrap s);
void initSound();

extern dynamicSoundWrap allSounds;

#endif  //!__SOUND__H__