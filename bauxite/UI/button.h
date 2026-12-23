#ifndef __BUTTON__H__
#define __BUTTON__H__

#include "../libs/dynamicArrays.h"
#include "../data/monsters.h"

typedef enum{
    BUTTON_COUNT,
} buttonAction;

typedef struct {
    int x;
    int y;
    int w;
    int h;
    int canvas;
    int spriteIndex; //used to draw inside
    int isActive;
    buttonAction buttonAction;
} button;

STRUCT_DYNAMIC_ARR_MACRO(button, dynamicButton)

void initButton();
void drawButton();

extern dynamicButton g_buttons;

#endif  //!__BUTTON__H__