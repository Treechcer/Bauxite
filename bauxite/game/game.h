#ifndef __GAME__H__
#define __GAME__H__

#include "raylib.h"
#include "../libs/time.h"

#define CANVAS_X_SIZE 24
#define CANVAS_Y_SIZE 24
#define CANVAS_DROP_PX 20

typedef enum {
    MAINGAME = 0,
    TIME,
} renderState;

typedef struct {
    struct {
        int screenWidth;
        int screenheight;

        //"dots" or points even
        int poinCountX;
        int poinCountY;
        int pointPixelSize; //length
        int pointoffset;
        int bonusOffsetX; // does not stack
        int bonusOffsetY;
    } screenData;
    int canvas[CANVAS_Y_SIZE][CANVAS_X_SIZE];
    gameTimeRepresentation gameTime;
    renderState renderState;
    int isGamePaused;
} gameData;

extern gameData game;

void initGameData();
void updateGame(float dt);
void changePixel(int x, int y, int value);
void drawRect(int x, int y, int w, int h);

#endif  //!__GAME__H__