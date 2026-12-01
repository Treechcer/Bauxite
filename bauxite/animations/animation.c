#include "../game/game.h"
#include "animation.h"
#include <stdlib.h>

int playAnim(animation animation, float dt);

void gamePauseAnimate(animation animation, float dt){
    game.isGamePaused = playAnim(animation, dt) == 1 ? 0 : 1;
}

void noGamePauseAnimate(animation animation, float dt){
    playAnim(animation, dt);
}

int playAnim(animation animation, float dt){ //returns 0/1, 1 is returned when animation is finished
    animation.currentFrameTime += dt;

    if (animation.currentFrameTime >= animation.frames.items[animation.frameIndex].frameTime){
        animation.currentFrameTime = 0;
        animation.frameIndex++;
    }

    for (int x = 0; x < 16; x++){
        for (int y = 0; y < 16; y++){
            changePixel(animation.posX + x, animation.posY + y, animation.frames.items[animation.frameOder[animation.frameIndex]].frame[x][y]);
        }
    }
}
