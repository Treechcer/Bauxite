#include "game.h"
#include "../data/macros.h"
#include "raylib.h"

gameData game;

void updateGame(float dt){
    timeUpdate(&game.gameTime, dt);

    for (int x = 0; x < CANVAS_X_SIZE; x++){
        for (int y = 0; y < CANVAS_Y_SIZE; y++){
            game.canvas[x][y] = 0;
        }
    }
}

void initGameData(){
    game.screenData.screenheight = SCREEN_480p_Y;
    game.screenData.screenWidth = SCREEN_480p_X;

    game.screenData.pointPixelSize = CANVAS_DROP_PX;
    game.screenData.pointoffset = game.screenData.pointPixelSize / 6;

    game.screenData.poinCountX = CANVAS_X_SIZE;
    game.screenData.poinCountY = CANVAS_Y_SIZE;

    game.screenData.bonusOffsetX = game.screenData.screenWidth - (game.screenData.poinCountX * game.screenData.pointPixelSize + (game.screenData.poinCountX + 1) * game.screenData.pointoffset);
    game.screenData.bonusOffsetX /= 2;

    game.screenData.bonusOffsetY = game.screenData.screenheight - (game.screenData.poinCountY * game.screenData.pointPixelSize + (game.screenData.poinCountY + 1) * game.screenData.pointoffset);
    game.screenData.bonusOffsetY /= -2;

    for (int x = 0; x < CANVAS_X_SIZE; x++){
        for (int y = 0; y < CANVAS_Y_SIZE; y++){
            game.canvas[x][y] = 0;
        }
    }
    
    /*
    game.canvas[2][5] = 1;
    game.canvas[2][6] = 1;

    game.canvas[6][5] = 1;
    game.canvas[6][6] = 1;

    game.canvas[7][10] = 1;
    game.canvas[6][10] = 1;
    game.canvas[5][10] = 1;
    game.canvas[4][10] = 1;
    game.canvas[3][10] = 1;
    game.canvas[2][10] = 1;
    game.canvas[1][10] = 1;
    */
}