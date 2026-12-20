#ifndef __KEYBOARD__H__
#define __KEYBOARD__H__

#define GET_KEY_ACTION(ENUM) keyboardController.actions[ENUM].active

typedef enum {
    KEY_GOLEFT = 0,
    KEY_GORIGHT,
    KEY_COUNT,
} keyNames;

typedef struct {
    int key;
    int active;
} action;

typedef struct {
    action actions[10];
} keyboardControllerS;

void initKeyboard();
void updateKeys();
void reactToPress(float dt);

extern keyboardControllerS keyboard; //later should be possible to change keys in settings

#endif  //!__KEYBOARD__H__