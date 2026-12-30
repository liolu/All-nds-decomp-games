#include "m2c.h"

s32 FreeBattle_IsRecordUsed(s16);                       /* extern */
M2C_UNK FreeBattle_DrawEmptySubScreen();                      /* extern */
M2C_UNK FreeBattle_DrawMapListScreen();                      /* extern */
M2C_UNK FreeBattle_DrawRecordListScreen();                      /* extern */
M2C_UNK FreeBattle_DrawRecordDetailScreen();                      /* extern */
M2C_UNK FreeBattle_DrawModeChoiceScreen();                      /* extern */
M2C_UNK FreeBattle_DrawConfirmScreen();                      /* extern */
extern M2C_UNK data_ov120_020f4210;
extern s16 data_ov120_020f42d4;
extern M2C_UNK data_ov120_020f46dc;

void FreeBattle_DrawSubScreenByMode(void) {
    u16 temp_r0;

    temp_r0 = (u16) M2C_FIELD(&data_ov120_020f46dc, s32 *, 0xA10);
    switch ((u32) temp_r0) {                        /* irregular */
        case 0x1:
            FreeBattle_DrawEmptySubScreen();
            return;
        case 0x2:
            if (FreeBattle_IsRecordUsed(data_ov120_020f42d4) != 0) {
                FreeBattle_DrawRecordDetailScreen();
                return;
            }
            FreeBattle_DrawEmptySubScreen();
            return;
        case 0x8:
            FreeBattle_DrawRecordDetailScreen();
            return;
        case 0x4:
            if (FreeBattle_IsRecordUsed(M2C_FIELD(&data_ov120_020f4210, s16 *, 0x16)) != 0) {
                FreeBattle_DrawRecordListScreen();
                return;
            }
            FreeBattle_DrawEmptySubScreen();
            return;
        case 0x10:
            FreeBattle_DrawRecordListScreen();
            return;
        case 0x20:
            FreeBattle_DrawMapListScreen();
            return;
        case 0x100:
        case 0x40:
            FreeBattle_DrawConfirmScreen();
            return;
        case 0x80:
            FreeBattle_DrawModeChoiceScreen();
            return;
            return;
    }
}
