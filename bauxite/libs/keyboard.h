#ifndef __KEYBOARD__H__
#define __KEYBOARD__H__

#define GET_KEY_ACTION(ENUM) keyboardController.actions[ENUM].active
#define GET_KEY(ENUM) keyboardController.actions[ENUM]

typedef enum {
    KEY_GOLEFT = 0,
    KEY_GORIGHT,
    //idk how many scenes will be needed
    //! SCENES CANNOT BE CHANGED WHERE THEY LAY IN HERE NOR NEW ENUMS CAN BE ADDED
    KEY_GOSCENE0,
    KEY_GOSCENE1,
    KEY_GOSCENE2,
    KEY_GOSCENE3,
    KEY_GOSCENE4,
    KEY_GOSCENE5,
    KEY_GOSCENE6,
    KEY_GOSCENE7,
    KEY_GOSCENE8,
    KEY_GOSCENE9,
    //! NEXT ENUMS HERE
    KEY_SWITCHBUTTONPOSUP,
    KEY_SWITCHBUTTONPOSDOWN,
    KEY_CONFIRMBUTTON,
    KEY_COUNT,
} keyNames;

typedef struct {
    int key;
    int active;
    float cooldown;
    float lastPress;
} action;

typedef struct {
    action actions[32];
} keyboardControllerS;

void initKeyboard();
void updateKeys(float dt);
void reactToPress(float dt);

extern keyboardControllerS keyboard; //later should be possible to change keys in settings

#endif  //!__KEYBOARD__H__