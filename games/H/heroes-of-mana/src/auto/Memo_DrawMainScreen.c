#include "m2c.h"
#include "ov117_state.h"

s32 Memo_DrawMissionListScreen();
s32 Memo_DrawCharacterListScreen();
s32 Memo_DrawTopicListScreen();
s32 Memo_DrawMonsterListScreen();
extern MemoWork sMemoWork;

void Memo_DrawMainScreen(void) {
    u32 tabMode;

    tabMode = sMemoWork.mode;
    switch (tabMode) {                              /* irregular */
        case 0x1:
        case 0x2:
        case 0x4:
        case 0x7:
            Memo_DrawMissionListScreen();
            return;
        case 0x10:
        case 0x8:
            Memo_DrawCharacterListScreen();
            return;
        case 0x40:
        case 0x20:
            Memo_DrawTopicListScreen();
            return;
        case 0x100:
        case 0x80:
            Memo_DrawMonsterListScreen();
            return;
            return;
    }
}
