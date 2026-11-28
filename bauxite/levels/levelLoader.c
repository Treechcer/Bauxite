#include "raylib.h"
#include "levelLoader.h"
#include <stdlib.h>

dynamicLevelU loadLevel(){
    //This has to be changed to generate elvel from some file, Not sure what will parse it, naybe Dio?

    dynamicLevelU lvl = {0,0,0};

    levelUnit unit;
    unit.position = (Vector3){0, 0, 0};
    unit.color = RED;
    unit.unitType = CUBE;
    unit.enabled = 1;

    unit.height = 2;
    unit.width = 2;
    unit.length = 2;

    DYN_PUSH(unit, lvl);

    return lvl;
}