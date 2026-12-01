#ifndef __ANIMATION__H__
#define __ANIMATION__H__

#include "../libs/dynamicArrays.h"

typedef struct {
    int frame[16][16]; //will this need to be increased?
    float frameTime;
} frame;

STRUCT_DYNAMIC_ARR_MACRO(frame, dynamicFrame);

typedef struct {
    dynamicFrame frames;
    float currentFrameTime;
    int frameIndex;
    int posX;
    int posU;
} animation;


void gamePauseAnimate(animation animation, float dt);
void noGamePauseAnimate(animation animation, float dt);

#endif  //!__ANIMATION__H__