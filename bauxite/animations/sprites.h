#ifndef __SPRITES__H__
#define __SPRITES__H__

#include "../libs/dynamicArrays.h"

typedef struct {
    int sprite[16][16];
} sprite;


STRUCT_DYNAMIC_ARR_MACRO(sprite, dynamicSprites);

extern dynamicSprites sprites;

#endif  //!__SPRITES__H__