#include <stdlib.h>
#include <math.h>
#include "raylib.h"
#include "../game/game.h"
#include "../data/monsters.h"
#include "../player/player.h"

void drawDot(int x, int y, Color col){
    if (x < 0 || y < 0 || x > CANVAS_X_SIZE || y > CANVAS_Y_SIZE){
        return;
    }
    DrawRectangle(game.screenData.bonusOffsetX + x * game.screenData.pointPixelSize + (x + 1) * game.screenData.pointoffset, game.screenData.bonusOffsetY + y * game.screenData.pointPixelSize + (y + 1) * game.screenData.pointoffset, game.screenData.pointPixelSize, game.screenData.pointPixelSize, col);
}

void drawDots(){
    if (game.changingCanvas == 0){
        for (int x = 0; x < game.screenData.poinCountX; x++){
            for (int y = 0; y < game.screenData.poinCountY; y++){
                drawDot(x, y, (game.canvas[game.currentCanvas][x][y] == 1) ? GRAY : WHITE);
            }
        }
    }
    else{
        for (int x = 0; x < game.screenData.poinCountX; x++){
            for (int y = 0; y < game.screenData.poinCountY; y++){
                if (abs(game.movedByX) < x){
                    drawDot(x, y, (game.canvas[game.currentCanvas][x - abs(game.movedByX)][y] == 1) ? GRAY : WHITE);
                }
                else{
                    drawDot(x, y, (game.canvas[game.currentCanvas + game.changingCanvas][x][y] == 1) ? GRAY : WHITE);
                }
            }
        }
    }

    //for (int x = 0; x < MAXCANVAS; x++){
    //    for (int y = 0; y < MAXCANVAS; y++){
    //        drawDot(x + player.monsterX, y + player.monsterY, (monsters.items[player.currentMonsterIndex].dynamicPart.items[player.currentTier].canvas[y][x] == 1) ? GRAY : WHITE);
    //    }
    //}
}

void draw(){
    BeginDrawing();
    ClearBackground(RAYWHITE);

    drawDots();

    EndDrawing();
}
