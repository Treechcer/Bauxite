#include "keyboard.h"
#include "raylib.h"
#include "../game/game.h"
#include "../animations/sound.h"
#include "../UI/button.h"
#include "../game/game.h"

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
        GET_KEY(i).lastPress = 9999;
        GET_KEY(i).cooldown = 0;
    }


    GET_KEY(KEY_SWITCHBUTTONPOSUP).cooldown = 0.3;
    GET_KEY(KEY_SWITCHBUTTONPOSDOWN).cooldown = 0.3;
}

void updateKeys(float dt){
    for (int i = 0; i < KEY_COUNT; i++){
        GET_KEY(i).lastPress += dt;
        if (GET_KEY(i).lastPress >= GET_KEY(i).cooldown){
            GET_KEY(i).active = IsKeyDown(GET_KEY(i).key);
            if (GET_KEY(i).active){
                GET_KEY(i).lastPress = 0;
            }
        }
        else{
            GET_KEY(i).active = 0;
        }
    }
}

void reactToPress(float dt){
    if (GET_KEY_ACTION(KEY_GORIGHT)) {
        if (game.currentCanvas < (MAXCANVASES - 1) && !(game.changingCanvas != -1)){
            game.changingCanvas = game.currentCanvas + 1;
        }
        else{
            if (game.changingCanvas == -1){
                addToSoundQue(2, 0);
            }
        }
    }
    if (GET_KEY_ACTION(KEY_GOLEFT)) {
        if (game.currentCanvas > 0 && !(game.changingCanvas != -1)){
            game.changingCanvas = game.currentCanvas - 1;
        }
        else{
            if (game.changingCanvas == -1){
                addToSoundQue(2, 0);
            }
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

    if (GET_KEY_ACTION(KEY_SWITCHBUTTONPOSUP) || GET_KEY_ACTION(KEY_SWITCHBUTTONPOSDOWN)){
        int dir = (GET_KEY_ACTION(KEY_SWITCHBUTTONPOSUP) == 1) ? -1 : 1;
        int canvas = game.currentCanvas;

        for (int i = 0; i < g_buttons.count; i++){
            if (g_buttons.items[i].canvas < canvas){
                continue;
            }
            else if (g_buttons.items[i].canvas == canvas) {
                for (int j = i; j < g_buttons.count; j++){
                    if (g_buttons.items[j].isActive){
                        if (1 + j + dir > g_buttons.count || (dir == 1 && canvas != g_buttons.items[j].canvas && g_buttons.items[j].isUsed)){
                            int first = i;
                            for (int k = i; k >= 0 && g_buttons.items[k].canvas == canvas; k--) {
                                if (g_buttons.items[k].isUsed == 0){ 
                                    continue;
                                }
                                first = k;
                            }

                            g_buttons.items[j].isActive = 0;
                            g_buttons.items[first].isActive = 1;
                        }
                        else if (j + dir < 0 || (dir == -1 && canvas != g_buttons.items[j].canvas && g_buttons.items[j].isUsed)){
                            int last = i;
                            for (int k = i; k < g_buttons.count && g_buttons.items[k].canvas == canvas; k++) {
                                if (g_buttons.items[k].isUsed == 0){ 
                                    continue;
                                }
                                last = k;
                            }

                            g_buttons.items[j].isActive = 0;
                            g_buttons.items[last].isActive = 1;
                        }
                        else if (g_buttons.items[j + dir].canvas == canvas){
                            int next = j + dir;
                            if (g_buttons.items[next].isUsed == 0){
                                for (int k = i; k < g_buttons.count && g_buttons.items[k].canvas == canvas; k++) {
                                    if (g_buttons.items[k].isUsed == 1){
                                        next = k;
                                        break;
                                    }
                                }
                            }
                            g_buttons.items[j].isActive = 0;
                            g_buttons.items[next].isActive = 1;
                        }

                        break;
                    }
                }
                break; // Stop searching once the current canvas has been processed
            }
            else{
                //no button on current canvas
                break;
            }
        }
    }

    if (GET_KEY_ACTION(KEY_CONFIRMBUTTON)){
        for (int i = 0; i < g_buttons.count; i++){
            if (g_buttons.items[i].canvas == game.currentCanvas && g_buttons.items[i].isActive){
                //Work with button actions, use "dynamic" canvases
            }
        }
    }
}