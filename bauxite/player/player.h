#ifndef __PLAYER__H__
#define __PLAYER__H__

#include "raylib.h"

typedef struct {
    Camera3D camera;
} player;

void loadPlayer();
void updatePlayer(float dt);

extern player playerData;

#endif  //!__PLAYER__H__