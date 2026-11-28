#include "player.h"

player playerData;

void loadPlayer(){
    playerData.camera.position = (Vector3) {0, 10, 10};
    playerData.camera.target = (Vector3) {0, 0, 0};
    playerData.camera.up = (Vector3) {0, 0, 0};
    playerData.camera.fovy = 60;
    playerData.camera.projection = CAMERA_FIRST_PERSON;
}