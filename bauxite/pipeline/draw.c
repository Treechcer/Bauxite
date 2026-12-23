#include <stdlib.h>
#include <math.h>
#include "raylib.h"
#include "../game/game.h"
#include "../data/monsters.h"
#include "../player/player.h"
#include "../UI/button.h"

void drawDot(int x, int y, Color col){
    if (x < 0 || y < 0 || x > CANVAS_X_SIZE || y > CANVAS_Y_SIZE){
        return;
    }
    DrawRectangle(game.screenData.bonusOffsetX + x * game.screenData.pointPixelSize + (x + 1) * game.screenData.pointoffset, game.screenData.bonusOffsetY + y * game.screenData.pointPixelSize + (y + 1) * game.screenData.pointoffset, game.screenData.pointPixelSize, game.screenData.pointPixelSize, col);
}

void drawDots(){
    for (int x = 0; x < game.screenData.poinCountX; x++){
        for (int y = 0; y < game.screenData.poinCountY; y++){
            if (game.changingCanvas == -1){
                drawDot(x, y, (game.canvas[game.currentCanvas][x][y] == 1) ? GRAY : WHITE);
            }
            else if (abs(game.movedByX) <= x){
                drawDot(x, y, (game.canvas[game.currentCanvas][x - abs(game.movedByX)][y] == 1) ? GRAY : WHITE);
            }
            else{
                drawDot(x, y, (game.canvas[game.changingCanvas][x][y] == 1) ? GRAY : WHITE);
            }
        }
    }
}

void draw(){
    BeginDrawing();
    ClearBackground(RAYWHITE);

    drawButton();
    drawDots();

    EndDrawing();
}
