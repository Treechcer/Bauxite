#ifndef __SOUND__H__
#define __SOUND__H__

#include "raylib.h"
#include "../libs/dynamicArrays.h"

typedef struct {
    Sound sound;
    float currPitch;

    float minPitch;
    float maxPitch;

    int identifier;
    int canOverlap;
} soundWrap;

typedef struct {
    float delayTime;
    float currentTime;
    int soundWrapIndex;
    int active;
} soundQueue;

STRUCT_DYNAMIC_ARR_MACRO(soundWrap, dynamicSoundWrap)

void playSound(soundWrap s);
void initSound();
void addToSoundQue(int index, float delay);
void soundUpdate(float dt);

extern dynamicSoundWrap allSounds;

#endif  //!__SOUND__H__