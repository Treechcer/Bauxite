#include "../game/game.h"
#include "../player/player.h"
#include "../animations/animation.h"
#include "../animations/sound.h"

void update(float dt){
    updateGame(dt);
    playerUpdate(dt);
    updateMonster(dt);

    soundUpdate(dt);
    runAnim(dt);

    //TODO
    //TEMP SCENE CHANGING!! REWORK INTO PROPER "CONTROLLER" LATER

    if (IsKeyDown(KEY_RIGHT)) {
        if (game.changingCanvas != 0) {
            return;
        }

        if (game.currentCanvas < (MAXCANVASES - 1)){
            game.changingCanvas = 1;
        }
        else{
            //add delay?
            addToSoundQue(2, 0);
        }
    }
    if (IsKeyDown(KEY_LEFT)) {
        if (game.changingCanvas != 0) {
            return;
        }

        if (game.currentCanvas > 0){
            game.changingCanvas = -1;
        }
        else{
            //add delay?
            addToSoundQue(2, 0);
        }
    }
}