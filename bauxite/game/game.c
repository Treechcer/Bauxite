#include "game.h"
#include "../data/macros.h"
#include "raylib.h"
#include "../player/player.h"
#include "../UI/font.h"
#include "../animations/sprites.h"

gameData game;

void updateGame(float dt){
    //TODO: change position to draw for draw updates!
    timeUpdate(&game.gameTime, dt);

    for (int canv = 0; canv < MAXCANVASES; canv++){
        for (int x = 0; x < CANVAS_X_SIZE; x++){
            for (int y = 0; y < CANVAS_Y_SIZE; y++){
                changePixel(x, y, 0, canv);
            }
        }
    }

    /*
    for (int x = 0; x < MAXCANVAS; x++){
        for (int y = 0; y < MAXCANVAS; y++){
            changePixel(x + player.monsterX, y + player.monsterY, monsters.items[player.currentMonsterIndex].dynamicPart.items[player.currentTier].canvas[y][x], MAINGAME);
        }
    }
    */

    drawSprite(monsters.items[player.currentMonsterIndex].dynamicPart.items[player.currentTier].canvas, MAINGAME, player.monsterX, player.monsterY);

    int yoffset = (CANVAS_Y_SIZE / 2) - 3;
    int numIndex = (int)game.gameTime.hour / 10;
    int offset = 0;
    for (int x = 0; x < 5; x++){
        for (int y = 0; y < 6; y++){
            changePixel(x + offset, y + yoffset, font[numIndex][y][x], TIME);
        }
    }

    numIndex = (int)game.gameTime.hour % 10;
    offset += 5;
    for (int x = 0; x < 5; x++){
        for (int y = 0; y < 6; y++){
            changePixel(x + offset, y + yoffset, font[numIndex][y][x], TIME);
        }
    }

    drawRect(6 + offset, yoffset, 2, 2, TIME, 1, 0);
    drawRect(6 + offset, 4 + yoffset, 2, 2, TIME, 1, 0);

    numIndex = (int)game.gameTime.minutes / 10;
    offset += 9;
    for (int x = 0; x < 5; x++){
        for (int y = 0; y < 6; y++){
            changePixel(x + offset, y + yoffset, font[numIndex][y][x], TIME);
        }
    }

    numIndex = (int)game.gameTime.minutes % 10;
    offset += 5;
    for (int x = 0; x < 5; x++){
        for (int y = 0; y < 6; y++){
            changePixel(x + offset, y + yoffset, font[numIndex][y][x], TIME);
        }
    }

    offset = 0, yoffset = 0;

    for (int img = 0; img < 4; img++){
        int index = (img > player.monsterHunger)?SPRITE_FOOD_EMPTY:SPRITE_FOOD_FULL;
        drawSprite(index, STATS, img * 6, 2);
    }

    for (int img = 0; img < 4; img++){
        int index = (img > player.monsterHunger)?SPRITE_HEALTH_EMPTY:SPRITE_HEALTH_FULL;
        drawSprite(index, STATS, img * 6, 8);
    }

    if (game.changingCanvas != -1){
        game.lastMove += dt;
        
        if (game.lastMove >= game.moveTime){
            game.movedByX+=CANVAS_MV_SPEED;
            game.lastMove = 0;
        }

        if (game.movedByX > CANVAS_X_SIZE){
            game.currentCanvas=game.changingCanvas;
            game.movedByX = 0;
            game.changingCanvas = -1;
        }
        
        if (game.movedByX < -CANVAS_X_SIZE){
            game.currentCanvas=game.changingCanvas;
            game.movedByX = 0;
            game.changingCanvas = -1;
        }
    }
}

void drawRect(int x, int y, int w, int h, int canvas, int fill, rectRenderType render){
    for (int i = 0; i < w; i++){
        for (int j = 0; j < h; j++){
            if ((fill == 0 && (i == 0 || i == w - 1 || j == 0 || j == h - 1)) || (fill == 1)){
                if (render == RECT_CHECKERBOARD && (i + j) % 2 == 1){
                    continue;
                }
                changePixel(x + i, y + j, 1, canvas);
            }
        }
    }
}

void changePixel(int x, int y, int value, int canvasNum){
    if (x < 0 || y < 0){
        return;
    }

    if (x >= CANVAS_X_SIZE || y >= CANVAS_Y_SIZE){
        return;
    }

    game.canvas[canvasNum][x][y] = value;
}

void softPixelChange(int x, int y, int value, int canvasNum){
    if (value == 0){
        return;
    }

    changePixel(x, y, value, canvasNum);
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

    game.renderState = MAINGAME;
    game.gameTime = (gameTimeRepresentation){0,0,0,0};

    game.changingCanvas = -1;
    game.movedByX = 0;
    game.lastMove = 0;
    game.moveTime = 0.04;

    game.isGamePaused = 0;
    game.currentCanvas = 0;
    for (int canv; canv < MAXCANVASES; canv++) {
        for (int x = 0; x < CANVAS_X_SIZE; x++){
            for (int y = 0; y < CANVAS_Y_SIZE; y++){
                changePixel(x, y, 0, canv);
            }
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
