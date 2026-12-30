#include "m2c.h"

M2C_UNK Memo_DrawTextBg0C(M2C_UNK, M2C_UNK, s32, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_ov117_020f23c0;

void Memo_DrawMonsterTabTitle(s32 arg0) {
    M2C_FIELD(&data_ov117_020f23c0, s32 *, 0) = 0x278;
    M2C_FIELD(&data_ov117_020f23c0, s32 *, 8) = 0x530;
    Memo_DrawTextBg0C(2, arg0 + 2, 0x26, 0, 0, 0xC);
}
