#include <stdlib.h>
#include <math.h>
#include "raylib.h"
#include "../game/game.h"

void drawDots(){
    for (int x = 0; x < game.screenData.poinCountX; x++){
        for (int y = 0; y < game.screenData.poinCountY; y++){
            DrawRectangle(game.screenData.bonusOffset + x * game.screenData.pointPixelSize + (x + 1) * game.screenData.pointoffset, (y + 1) * game.screenData.pointPixelSize + y * game.screenData.pointoffset, game.screenData.pointPixelSize, game.screenData.pointPixelSize, (game.canvas[x][y] == 1) ? GRAY : WHITE);
        }
    }
}

void draw(){
    BeginDrawing();
    ClearBackground(RAYWHITE);

    drawDots();

    EndDrawing();
}
