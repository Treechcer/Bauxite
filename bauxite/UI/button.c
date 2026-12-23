#include"button.h"
#include "../game/game.h"
#include "../animations/sprites.h"
#include <stdlib.h>

dynamicButton g_buttons = {0,0,0};

void initButton(){
    button b = (button){.canvas = 3, .h = 8, .w = 9, .x = 1, .y = 1, .spriteIndex = 1};
    DYN_PUSH(b, g_buttons);

    b = (button){.canvas = 3, .h = 8, .w = 9, .x = 1, .y = 10, .spriteIndex = 3};
    DYN_PUSH(b, g_buttons);
}

void drawButton(){
    for (int i = 0; i < g_buttons.count; i++){
        drawRect(g_buttons.items[i].x, g_buttons.items[i].y, g_buttons.items[i].w, g_buttons.items[i].h, g_buttons.items[i].canvas, 0);
        drawSprite(g_buttons.items[i].spriteIndex, g_buttons.items[i].canvas, g_buttons.items[i].x + 1, g_buttons.items[i].y + 1);
    }
}