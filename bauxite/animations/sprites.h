#ifndef __SPRITES__H__
#define __SPRITES__H__

#include "../libs/dynamicArrays.h"

typedef enum {
    SPRITE_FOOD_FULL = 0,
    SPRITE_FOOD_EMPTY,
    SPRITE_HEALTH_FULL,
    SPRITE_HEALTH_EMPTY,
} spriteNames;

typedef struct {
    int sprite[16][16];
} sprite;

STRUCT_DYNAMIC_ARR_MACRO(sprite, dynamicSprites);

void drawSprite(spriteNames index, int canvas, int xOff, int yOff);
void initSprites();

extern dynamicSprites g_sprites;

#endif  //!__SPRITES__H__