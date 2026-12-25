#ifndef __GAME__H__
#define __GAME__H__

#include "raylib.h"
#include "../libs/time.h"

#define CANVAS_X_SIZE 24
#define CANVAS_Y_SIZE 24
#define CANVAS_DROP_PX 20
#define MAXCANVASES 10 //this should be changed when canvas number will be known
#define CANVAS_MV_SPEED 2

typedef enum { //this also corelates to canvas indexes
    MAINGAME = 0,
    STATS,
    ANIMALCARE,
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
    int canvas[MAXCANVASES][CANVAS_Y_SIZE][CANVAS_X_SIZE];
    int currentCanvas;
    int changingCanvas; //0 - nothing, 1 or -1 where moving
    int movedByX; //for canvas moving
    float moveTime;
    float lastMove;
    gameTimeRepresentation gameTime;
    renderState renderState;
    int isGamePaused;
} gameData;

extern gameData game;

typedef enum {
    RECT_NOTHING = 0,
    RECT_CHECKERBOARD,
} rectRenderType;

void initGameData();
void updateGame(float dt);
void changePixel(int x, int y, int value, int canvasNum);
void drawRect(int x, int y, int w, int h, int canvas, int fill, rectRenderType render);
void softPixelChange(int x, int y, int value, int canvasNum);

#endif  //!__GAME__H__