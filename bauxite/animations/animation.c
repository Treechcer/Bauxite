#include "../game/game.h"
#include "../player/player.h"
#include "animation.h"
#include "sound.h"
#include <stdlib.h>

int playAnim(animation* animation, float dt, int animIndex);

dynamicAnimation animations = {0,0,0};
int indexAnimationPlaying[MAX_ANIMATION_PLAYBACK];

void initAnimations(){
    for (int i = 0; i < MAX_ANIMATION_PLAYBACK; i++){
        indexAnimationPlaying[i] = -1;
    }

    dynamicFrame frames = {0, 0, 0};
    frame f = {.frameTime = 0.5, .soundIndex = -1, .frame = {
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
        {0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, },
        {0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, },
        {0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, },
        {0, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 0, 1, 0, 0, 0, },
        {0, 0, 0, 1, 0, 1, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, },
        {0, 0, 0, 1, 0, 1, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, },
        {0, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 0, 1, 0, 0, 0, },
        {0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, },
        {0, 0, 0, 1, 0, 0, 0, 1, 1, 0, 0, 0, 1, 0, 0, 0, },
        {0, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 0, },
        {0, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 0, },
        {0, 0, 0, 1, 0, 0, 0, 1, 1, 0, 0, 1, 0, 0, 0, 0, },
        {0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, },
        {0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, },
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, }
    }};
    DYN_PUSH(f, frames)
    f = (frame){.frameTime = 0.5, .soundIndex = 0, .frame = {
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
        {0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, },
        {0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 1, 1, 0, 0, },
        {0, 0, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 0, 1, 0, 0, },
        {0, 0, 0, 0, 1, 0, 1, 0, 0, 1, 0, 0, 0, 0, 1, 0, },
        {0, 0, 0, 0, 1, 0, 1, 0, 0, 1, 0, 0, 0, 0, 1, 0, },
        {0, 0, 0, 1, 0, 0, 0, 1, 1, 0, 0, 0, 0, 1, 0, 0, },
        {0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, },
        {0, 0, 0, 1, 0, 0, 0, 0, 1, 1, 0, 0, 0, 1, 0, 0, },
        {0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 1, 0, 1, 0, 0, 0, },
        {0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 1, 0, 1, 0, 0, 0, },
        {0, 0, 0, 1, 0, 0, 0, 0, 1, 1, 0, 0, 1, 0, 0, 0, },
        {0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, },
        {0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, },
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, }
    }};
    DYN_PUSH(f, frames)
    f = (frame){.frameTime = 0.5, .soundIndex = 0, .frame = {
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
        {0, 0, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, },
        {0, 0, 1, 1, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, },
        {0, 0, 1, 0, 0, 0, 0, 1, 1, 0, 0, 1, 0, 0, 0, 0, },
        {0, 1, 0, 0, 0, 0, 1, 0, 0, 1, 0, 1, 0, 0, 0, 0, },
        {0, 1, 0, 0, 0, 0, 1, 0, 0, 1, 0, 1, 0, 0, 0, 0, },
        {0, 0, 1, 0, 0, 0, 0, 1, 1, 0, 0, 0, 1, 0, 0, 0, },
        {0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, },
        {0, 0, 1, 0, 0, 0, 1, 1, 0, 0, 0, 0, 1, 0, 0, 0, },
        {0, 0, 0, 1, 0, 1, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, },
        {0, 0, 0, 1, 0, 1, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, },
        {0, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 0, 1, 0, 0, 0, },
        {0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, },
        {0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, },
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, }
    }};
    DYN_PUSH(f, frames)
    animation anim = {.currentFrameTime = 0, .canvas = MAINGAME, .frameIndex = 0, .posX = player.monsterX, .posY = player.monsterY, .frames = frames, .frameOder = {0, 1, 0, 2, -1}};

    DYN_PUSH(anim, animations);
}

void runAnim(float dt){
    for (int i = 0; i < MAX_ANIMATION_PLAYBACK; i++){
        if (indexAnimationPlaying[i] != -1){
            noGamePauseAnimate(indexAnimationPlaying[i], dt, animations.items[indexAnimationPlaying[i]].canvas);
        }
    }
}

void registerIndex(int animIndex, int canvas){
    int firstSlot = MAX_ANIMATION_PLAYBACK;
    for (int i = 0; i < MAX_ANIMATION_PLAYBACK; i++){
        if (i < firstSlot && indexAnimationPlaying[i] == -1){
            firstSlot = i;
        }
        if (indexAnimationPlaying[i] == animIndex){
            return;
        }
    }

    indexAnimationPlaying[firstSlot] = animIndex;
    animations.items[animIndex].canvas = canvas;
}

void removeAnimIndex(int animIndex){
    for (int i = 0; i < MAX_ANIMATION_PLAYBACK; i++){
        if (indexAnimationPlaying[i] == animIndex){
            indexAnimationPlaying[i] = -1;
            return;
        }
    }
}

int getAnimationArrayIndex(int animIndex){
    for (int i = 0; i < MAX_ANIMATION_PLAYBACK; i++){
        if (indexAnimationPlaying[i] == animIndex){
            return i;
        }
    }

    return -1;
}

/*void gamePauseAnimate(int animIndex, float dt){
    registerIndex(animIndex);
    game.isGamePaused = playAnim(&animations.items[animIndex], dt, animIndex) == 1 ? 0 : 1;
}*/

int noGamePauseAnimate(int animIndex, float dt, int canvas){ //returns index where the anim runs
    registerIndex(animIndex, canvas);
    playAnim(&animations.items[animIndex], dt, animIndex);

    return getAnimationArrayIndex(animIndex);
}

int playAnim(animation *animation, float dt, int animIndex){ //returns 0/1, 1 is returned when animation is finished
    animation->currentFrameTime += dt;
    if (animation->currentFrameTime >= animation->frames.items[animation->frameOder[animation->frameIndex]].frameTime){
        animation->currentFrameTime = 0;
        animation->frameIndex++;

        if (animation->frameOder[animation->frameIndex] == -1){
            removeAnimIndex(animIndex);
            return 1;
        }

        if (animation->frames.items[animation->frameOder[animation->frameIndex]].soundIndex != -1){
            addToSoundQue(animation->frames.items[animation->frameOder[animation->frameIndex]].soundIndex, 0);
        }
    }

    for (int x = 0; x < 16; x++){
        for (int y = 0; y < 16; y++){
            changePixel(animation->posX + x, animation->posY + y, animation->frames.items[animation->frameOder[animation->frameIndex]].frame[y][x], animation->canvas);
        }
    }

    return 0;
}
