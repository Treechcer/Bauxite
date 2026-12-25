#include"button.h"
#include "../game/game.h"
#include "../animations/sprites.h"
#include <stdlib.h>

dynamicButton g_buttons = {0,0,0};

void initButton(){
    //ordered by canvas and then by position
    button b = (button){.canvas = ANIMALCARE, .h = 8, .w = 9, .x = 1, .y = 1, .spriteIndex = 1, .isActive = 1, .isUsed = 1};
    DYN_PUSH(b, g_buttons);

    b = (button){.canvas = ANIMALCARE, .h = 8, .w = 9, .x = 1, .y = 11, .spriteIndex = 3, .isActive = 0, .isUsed = 1};
    DYN_PUSH(b, g_buttons);

    //temp invisible button

    b = (button){.canvas = ANIMALCARE, .h = 8, .w = 9, .x = 15, .y = 11, .spriteIndex = 3, .isActive = 0, .isUsed = 0};
    DYN_PUSH(b, g_buttons);
}

void drawButton(){
    for (int i = 0; i < g_buttons.count; i++){
        if (g_buttons.items[i].isUsed == 0){
            continue;
        }
        drawRect(g_buttons.items[i].x, g_buttons.items[i].y, g_buttons.items[i].w, g_buttons.items[i].h, g_buttons.items[i].canvas, 0, RECT_CHECKERBOARD * g_buttons.items[i].isActive);        
        drawSprite(g_buttons.items[i].spriteIndex, g_buttons.items[i].canvas, g_buttons.items[i].x + 1, g_buttons.items[i].y + 1);
    }
}