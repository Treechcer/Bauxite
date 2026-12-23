#include "keyboard.h"
#include "raylib.h"
#include "../game/game.h"
#include "../animations/sound.h"

keyboardControllerS keyboardController;

void initKeyboard(){
    GET_KEY(KEY_GOLEFT).key = KEY_LEFT;
    GET_KEY(KEY_GORIGHT).key = KEY_RIGHT;

    GET_KEY(KEY_GOSCENE0).key = KEY_ONE;
    GET_KEY(KEY_GOSCENE1).key = KEY_TWO;
    GET_KEY(KEY_GOSCENE2).key = KEY_THREE;
    GET_KEY(KEY_GOSCENE3).key = KEY_FOUR;
    GET_KEY(KEY_GOSCENE4).key = KEY_FIVE;
    GET_KEY(KEY_GOSCENE5).key = KEY_SIX;
    GET_KEY(KEY_GOSCENE6).key = KEY_SEVEN;
    GET_KEY(KEY_GOSCENE7).key = KEY_EIGHT;
    GET_KEY(KEY_GOSCENE8).key = KEY_NINE;
    GET_KEY(KEY_GOSCENE9).key = KEY_ZERO;

    GET_KEY(KEY_SWITCHBUTTONPOSUP).key = KEY_UP;
    GET_KEY(KEY_SWITCHBUTTONPOSDOWN).key = KEY_DOWN;
    GET_KEY(KEY_CONFIRMBUTTON).key = KEY_ENTER;

    for (int i = 0; i < KEY_COUNT; i++){
        GET_KEY(i).active = 0;
    }
}

void updateKeys(){
    for (int i = 0; i < KEY_COUNT; i++){
        keyboardController.actions[i].active = IsKeyDown(keyboardController.actions[i].key);
    }
}

void reactToPress(float dt){
    if (GET_KEY_ACTION(KEY_GORIGHT)) {
        if (game.currentCanvas < (MAXCANVASES - 1) && !(game.changingCanvas != -1)){
            game.changingCanvas = game.currentCanvas + 1;
        }
        else{
            addToSoundQue(2, 0);
        }
    }
    if (GET_KEY_ACTION(KEY_GOLEFT)) {
        if (game.currentCanvas > 0 && !(game.changingCanvas != -1)){
            game.changingCanvas = game.currentCanvas - 1;
        }
        else{
            addToSoundQue(2, 0);
        }
    }

    for (int i = KEY_GOSCENE0; i <= KEY_GOSCENE9; i++){
        if (GET_KEY_ACTION(i) && !(game.changingCanvas != -1)){
            //TODO: finish this, this has to SOMEHOW be redone (how "game.changingCanvas" works)
            
            game.changingCanvas = (1 + i - KEY_GOSCENE1);
            game.changingCanvas = (game.changingCanvas == game.currentCanvas)?-1:game.changingCanvas;
            break;
        }
    }
}