#ifndef __PLAYER__H__
#define __PLAYER__H__

#include "raylib.h"
#include "../data/object.h"

typedef struct {
    Camera3D camera;
    oSize oSize;
} player;

void loadPlayer();
void updatePlayer(float dt);
void playerFall(float dt, int fall);

extern player playerData;

#endif  //!__PLAYER__H__