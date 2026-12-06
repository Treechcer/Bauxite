#ifndef __ANIMATION__H__
#define __ANIMATION__H__

#include "../libs/dynamicArrays.h"

#define MAX_FRAME_ORDER 32
#define MAX_ANIMATION_PLAYBACK 32

typedef struct {
    int frame[16][16]; //will this need to be increased?
    float frameTime;
    int soundIndex;
} frame;

STRUCT_DYNAMIC_ARR_MACRO(frame, dynamicFrame);

typedef struct {
    dynamicFrame frames;
    float currentFrameTime;
    int frameOder[MAX_FRAME_ORDER];
    int frameIndex;
    int posX;
    int posY;
    int canvas;
} animation;

STRUCT_DYNAMIC_ARR_MACRO(animation, dynamicAnimation);

//void gamePauseAnimate(int animIndex, float dt);
int noGamePauseAnimate(int animIndex, float dt, int canvas);
void initAnimations();
void runAnim(float dt);
int getAnimationArrayIndex(int animIndex);

extern dynamicAnimation animations;

#endif  //!__ANIMATION__H__