#ifndef __LEVELLOADER__H__
#define __LEVELLOADER__H__

#include "raylib.h"
#include "../libs/dynamicArrays.h"
#include "../data/object.h"

typedef enum{
    CUBE = 1,
    //........
} unitType;

typedef struct {
    unitType unitType;
    Vector3 position;
    Color color;
    oSize oSize;
    int enabled; //for more dynamic level design?
} levelUnit;

STRUCT_DYNAMIC_ARR_MACRO(levelUnit, dynamicLevelU);

dynamicLevelU loadLevel();

#endif  //!__LEVELLOADER__H__