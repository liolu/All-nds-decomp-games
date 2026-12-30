#include "m2c.h"

M2C_UNK Memo_CopyOamSub(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Memo_ClearOam();                      /* extern */
M2C_UNK Memo_DrawAnimSprite(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_ov117_020f23c0;

void Memo_DrawEmptySubScreen(void) {
    M2C_FIELD(&data_ov117_020f23c0, s32 *, 4)   = 1;
    M2C_FIELD(&data_ov117_020f23c0, s32 *, 0xC) = 1;
    Memo_ClearOam();
    if (((u32) (M2C_FIELD(&data_ov117_020f23c0, s32 *, 0xAB0) << 7) >> 0x1F) != 0) {
        Memo_DrawAnimSprite(0xF0, 0x10, 9, 1);
    }
    Memo_CopyOamSub(0, 0x400);
}
