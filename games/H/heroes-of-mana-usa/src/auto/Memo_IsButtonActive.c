#include "m2c.h"

typedef struct WorkBits {
    u32 unk_0 : 8;
    u32 mode : 16;
    u32 unk_18 : 3;
    u32 backPressed : 5;
} WorkBits;
typedef struct ArrowBits {
    u32 pressedArrow : 8;
    u32 unk_8 : 24;
} ArrowBits;
typedef struct SortBits {
    u16 sortMode : 8;
    u16 unk_8 : 8;
} SortBits;
typedef struct PageBits {
    u16 loaded : 1;
    u16 pressedButton : 8;
    u16 unk_9 : 7;
} PageBits;

extern struct {
    u8 unk_0[0xab0];
    WorkBits bits;
} sMemoWork;
extern struct {
    u8 unk_0[0x114];
    ArrowBits w;
} sMemoMissionList;
extern struct {
    u8 unk_0[0x654];
    ArrowBits w;
} sMemoCharacterList;
extern struct {
    u8 unk_0[0x8];
    ArrowBits w;
} sMemoCharacterView;
extern struct {
    u8 unk_0[0x654];
    ArrowBits w;
} sMemoTopicList;
extern struct {
    u8 unk_0[0x8];
    ArrowBits w;
} sMemoTopicText;
extern struct {
    u8 unk_0[0xf14];
    ArrowBits w;
} sMemoMonsterList;
extern struct {
    u8 unk_0[0xc];
    ArrowBits w;
} sMemoDescriptionPage;
extern struct {
    u8 unk_0[0x8];
    ArrowBits w;
    u8 unk_C[0xa];
    PageBits page;
} sMemoRankPage;
extern struct {
    u8 unk_0[0x62];
    SortBits w;
} sMemoCharacterPage;
extern struct {
    u8 unk_0[0x62];
    SortBits w;
} sMemoTopicPage;
extern struct {
    u8 unk_0[0x22];
    SortBits w;
} sMemoMonsterPage;
extern struct {
    u8 unk_0[0x2];
    PageBits w;
} sMemoMissionPage;

s32 Memo_IsButtonActive(s32 button) {
    switch (button) {
        case 0: {
            u32 mode = sMemoWork.bits.mode;
            if (mode == 7) {
                return 1;
            }
            if (mode == 1) {
                return 1;
            }
            if (mode == 2) {
                return 1;
            }
            if (mode == 4) {
                return 1;
            }
            break;
        }
        case 1: {
            u32 mode = sMemoWork.bits.mode;
            if (mode == 8) {
                return 1;
            }
            if (mode == 0x10) {
                return 1;
            }
            break;
        }
        case 2: {
            u32 mode = sMemoWork.bits.mode;
            if (mode == 0x20) {
                return 1;
            }
            if (mode == 0x40) {
                return 1;
            }
            break;
        }
        case 3: {
            u32 mode = sMemoWork.bits.mode;
            if (mode == 0x80) {
                return 1;
            }
            if (mode == 0x100) {
                return 1;
            }
            break;
        }
        case 4:
            return sMemoWork.bits.backPressed;
        case 8:
        case 9:
            if (button == sMemoMissionList.w.pressedArrow) {
                return 1;
            }
            break;
        case 41:
        case 42:
            if (button == sMemoCharacterList.w.pressedArrow) {
                return 1;
            }
            break;
        case 44:
        case 45:
            if (button == sMemoCharacterView.w.pressedArrow) {
                return 1;
            }
            break;
        case 56:
        case 57:
            if (button == sMemoTopicList.w.pressedArrow) {
                return 1;
            }
            break;
        case 59:
        case 60:
            if (button == sMemoTopicText.w.pressedArrow) {
                return 1;
            }
            break;
        case 71:
        case 72:
            if (button == sMemoMonsterList.w.pressedArrow) {
                return 1;
            }
            break;
        case 19:
        case 20:
            if (button == sMemoDescriptionPage.w.pressedArrow) {
                return 1;
            }
            break;
        case 38:
        case 39:
            if (button == sMemoRankPage.w.pressedArrow) {
                return 1;
            }
            break;
        case 53:
            if (sMemoCharacterPage.w.sortMode == 0) {
                return 1;
            }
            break;
        case 54:
            if (sMemoCharacterPage.w.sortMode == 1) {
                return 1;
            }
            break;
        case 55:
            if (sMemoCharacterPage.w.sortMode == 2) {
                return 1;
            }
            break;
        case 68:
            if (sMemoTopicPage.w.sortMode == 3) {
                return 1;
            }
            break;
        case 69:
            if (sMemoTopicPage.w.sortMode == 4) {
                return 1;
            }
            break;
        case 70:
            if (sMemoTopicPage.w.sortMode == 5) {
                return 1;
            }
            break;
        case 80:
            if (sMemoMonsterPage.w.sortMode == 6) {
                return 1;
            }
            break;
        case 81:
            if (sMemoMonsterPage.w.sortMode == 7) {
                return 1;
            }
            break;
        case 82:
            if (sMemoMonsterPage.w.sortMode == 8) {
                return 1;
            }
            break;
        case 34:
        case 35:
        case 36:
        case 37:
            if (button == sMemoMissionPage.w.pressedButton) {
                return 1;
            }
            break;
        case 95:
        case 96:
        case 97:
        case 98:
        case 99:
        case 100:
            if (button == sMemoRankPage.page.pressedButton) {
                return 1;
            }
            break;
    }
    return 0;
}
