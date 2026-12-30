#include "m2c.h"
#include "ov117_state.h"

s32 Memo_GetStatLabelSprite(s32 labelId) {
    s32 sprite;
    s32 sprite2;
    s32 sprite3;
    s32 sprite4;
    s32 sprite5;
    s32 sprite6;
    s32 sprite7;
    u32 labelIndex;
    u32 pressedButton2;
    u32 pressedButton22;

    labelIndex = labelId - 0x2D;
    switch (labelIndex) {
        case 2:
            if (sMemoMonsterView.pressedButton == 0x56) {
                sprite = 0xD7;
            } else {
                sprite = 0x4A;
            }
            return sprite;
        case 3:
            if (sMemoMonsterView.pressedButton == 0x57) {
                sprite2 = 0xD8;
            } else {
                sprite2 = 0x4B;
            }
            return sprite2;
        case 4:
            if (sMemoMonsterView.pressedButton == 0x58) {
                sprite3 = 0xD9;
            } else {
                sprite3 = 0x4C;
            }
            return sprite3;
        case 5:
            if (sMemoMonsterView.pressedButton == 0x59) {
                sprite4 = 0xDA;
            } else {
                sprite4 = 0x4D;
            }
            return sprite4;
        case 6:
            if (sMemoMonsterView.pressedButton == 0x5A) {
                sprite5 = 0xDB;
            } else {
                sprite5 = 0x4E;
            }
            return sprite5;
        case 0:
            pressedButton2 = sMemoMonsterView.pressedButton;
            if (pressedButton2 == 0x5D) {
                return 0xCA;
            }
            if (pressedButton2 == 0x5B) {
                sprite6 = 0xCA;
            } else {
                sprite6 = 0x48;
            }
            return sprite6;
        case 1:
            pressedButton22 = sMemoMonsterView.pressedButton;
            if (pressedButton22 == 0x5E) {
                return 0xCB;
            }
            if (pressedButton22 == 0x5C) {
                sprite7 = 0xCB;
            } else {
                sprite7 = 0x49;
            }
            return sprite7;
        default:
            return 0;
    }
}
