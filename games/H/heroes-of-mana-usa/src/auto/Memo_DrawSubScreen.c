#include "m2c.h"

M2C_UNK Memo_DrawEmptySubScreen();                      /* extern */
M2C_UNK Memo_DrawMissionStatsPage();                      /* extern */
M2C_UNK Memo_DrawMissionRankPage();                      /* extern */
M2C_UNK Memo_DrawMissionInfoPage();                      /* extern */
M2C_UNK Memo_DrawCharacterDetail();                      /* extern */
M2C_UNK Memo_DrawTopicDetail();                      /* extern */
M2C_UNK Memo_DrawMonsterDetail();                      /* extern */
extern M2C_UNK data_ov117_020f1cf8;
extern M2C_UNK data_ov117_020f235c;
extern M2C_UNK data_ov117_020f23c0;
extern M2C_UNK data_ov117_020f3d74;

void Memo_DrawSubScreen(void) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(&data_ov117_020f23c0, s32 *, 0xAB0) << 8) >> 0x10;
    switch (temp_r0) {                              /* irregular */
        case 0x7:
            Memo_DrawEmptySubScreen();
            return;
        case 0x1:
            Memo_DrawMissionInfoPage();
            return;
        case 0x2:
            Memo_DrawMissionRankPage();
            return;
        case 0x4:
            Memo_DrawMissionStatsPage();
            return;
        case 0x10:
        case 0x8:
            if (M2C_FIELD(&data_ov117_020f235c, s16 *, 0x60) == -1) {
                Memo_DrawEmptySubScreen();
                return;
            }
            Memo_DrawCharacterDetail();
            return;
        case 0x40:
        case 0x20:
            if (M2C_FIELD(&data_ov117_020f1cf8, s16 *, 0x60) == -1) {
                Memo_DrawEmptySubScreen();
                return;
            }
            Memo_DrawTopicDetail();
            return;
        case 0x100:
        case 0x80:
            if (M2C_FIELD(&data_ov117_020f3d74, s16 *, 0x20) == -1) {
                Memo_DrawEmptySubScreen();
                return;
            }
            Memo_DrawMonsterDetail();
            return;
            return;
    }
}
