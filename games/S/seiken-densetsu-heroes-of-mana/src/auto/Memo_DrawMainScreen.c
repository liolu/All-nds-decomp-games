#include "m2c.h"

M2C_UNK Memo_DrawMissionListScreen();                      /* extern */
M2C_UNK Memo_DrawCharacterListScreen();                      /* extern */
M2C_UNK Memo_DrawTopicListScreen();                      /* extern */
M2C_UNK Memo_DrawMonsterListScreen();                      /* extern */
extern M2C_UNK sMemoWork;

void Memo_DrawMainScreen(void) {
    u32 tabMode;

    tabMode = (u32) (M2C_FIELD(&sMemoWork, s32 *, 0xaac) << 8) >> 0x10;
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
