#ifndef __ANIMATION__H__
#define __ANIMATION__H__

#include "../libs/dynamicArrays.h"

#define MAX_FRAME_ORDER 32

typedef struct {
    int frame[16][16]; //will this need to be increased?
    float frameTime;
} frame;

STRUCT_DYNAMIC_ARR_MACRO(frame, dynamicFrame);

typedef struct {
    dynamicFrame frames;
    float currentFrameTime;
    int frameOder[MAX_FRAME_ORDER];
    int frameIndex;
    int posX;
    int posY;
} animation;

STRUCT_DYNAMIC_ARR_MACRO(animation, dynamicAnimation);

void gamePauseAnimate(animation animation, float dt);
void noGamePauseAnimate(animation animation, float dt);
void initAnimations();

extern dynamicAnimation animations;

#endif  //!__ANIMATION__H__