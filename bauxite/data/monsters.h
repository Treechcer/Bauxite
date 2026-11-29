#ifndef __MONSTERS__H__
#define __MONSTERS__H__

#include "../libs/dynamicArrays.h"

typedef enum monsterTier{
    EGG = 0,
    BABY,
    YOUNGLING,
};

typedef struct {
    monsterTier monsterTier;
    int canvas[16][16];
} monsterPart;

STRUCT_DYNAMIC_ARR_MACRO(monsterPart, dynamicPart)

typedef struct {
    dynamicPart dynamicPart;
    monsterTier maxTier;
} monster;

#endif  //!__MONSTERS__H__