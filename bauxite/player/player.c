#include "player.h"

player playerData;

void loadPlayer(){
    playerData.camera.position = (Vector3) {0, 10, 10};
    playerData.camera.target = (Vector3) {0, 0, 0};
    playerData.camera.up = (Vector3) {0, 1, 0};
    playerData.camera.fovy = 45;
    playerData.camera.projection = CAMERA_PERSPECTIVE;
}