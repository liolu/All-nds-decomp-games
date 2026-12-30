#include "m2c.h"

M2C_UNK Memo_DrawTextBg0C(M2C_UNK, M2C_UNK, s32, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_ov117_020ed4c0;

void Memo_DrawCharacterTabTitle(s32 arg0) {
    M2C_FIELD(&data_ov117_020ed4c0, s32 *, 0) = 0x228;
    M2C_FIELD(&data_ov117_020ed4c0, s32 *, 8) = 0x530;
    Memo_DrawTextBg0C(4, arg0 + 2, 0x24, 0, 0, 0xC);
}
