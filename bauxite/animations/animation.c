#include "../game/game.h"
#include "animation.h"

void gamePauseAnimate(animation animation, float dt){
    game.isGamePaused = 1;
}

void noGamePauseAnimate(animation animation, float dt){

}

int playAnim(animation animation, float dt){ //returns 0/1, 1 is returned when animation is finished
    animation.currentFrameTime += dt;

    if (animation.currentFrameTime >= animation.frames.items[animation.frameIndex].frameTime){
        animation.currentFrameTime = 0;
        animation.frameIndex++;
    }

    for (int x = 0; x < 16; x++){
        for (int y = 0; y < 16; y++){
            
        }
    }
}
