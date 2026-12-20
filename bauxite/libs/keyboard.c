#include "keyboard.h"
#include "raylib.h"
#include "../game/game.h"
#include "../animations/sound.h"

keyboardControllerS keyboardController;

void initKeyboard(){
    keyboardController.actions[KEY_GOLEFT].key = KEY_LEFT;
    keyboardController.actions[KEY_GOLEFT].active = 0;
    keyboardController.actions[KEY_GORIGHT].key = KEY_RIGHT;
    keyboardController.actions[KEY_GORIGHT].active = 0;
}

void updateKeys(){
    for (int i = 0; i < KEY_COUNT; i++){
        keyboardController.actions[i].active = IsKeyDown(keyboardController.actions[i].key);
    }
}

void reactToPress(float dt){
    if (GET_KEY_ACTION(KEY_GORIGHT)) {
        if (game.currentCanvas < (MAXCANVASES - 1) && !(game.changingCanvas != 0)){
            game.changingCanvas = 1;
        }
        else{
            //add delay? till next
            addToSoundQue(2, 0);
        }
    }
    if (GET_KEY_ACTION(KEY_GOLEFT)) {
        if (game.currentCanvas > 0 && !(game.changingCanvas != 0)){
            game.changingCanvas = -1;
        }
        else{
            //add delay? till next
            addToSoundQue(2, 0);
        }
    }
}