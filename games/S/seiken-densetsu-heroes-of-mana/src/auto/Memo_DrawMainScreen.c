#include "m2c.h"

M2C_UNK Memo_DrawMissionListScreen();                      /* extern */
M2C_UNK Memo_DrawCharacterListScreen();                      /* extern */
M2C_UNK Memo_DrawTopicListScreen();                      /* extern */
M2C_UNK Memo_DrawMonsterListScreen();                      /* extern */
extern M2C_UNK data_ov117_020ed4c0;

void Memo_DrawMainScreen(void) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(&data_ov117_020ed4c0, s32 *, 0xaac) << 8) >> 0x10;
    switch (temp_r0) {                              /* irregular */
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
