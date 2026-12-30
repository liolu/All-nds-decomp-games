#include "m2c.h"

M2C_UNK Memo_DrawAnimSprite(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 Memo_IsButtonActive(M2C_UNK);                   /* extern */
extern M2C_UNK data_ov117_020f23e0;

void Memo_DrawHeaderTabs(void) {
    if (((u32) (M2C_FIELD(&data_ov117_020f23e0, s32 *, 0xAB0) << 7) >> 0x1F) == 0) {
        Memo_DrawAnimSprite(0xF0, 0x10, 9, 1);
    }
    Memo_DrawAnimSprite(0x58, 0x18, 0x53, 1);
    Memo_DrawAnimSprite(0x6C, 0x14, Memo_IsButtonActive(0) + 1, 1);
    Memo_DrawAnimSprite(0x84, 0x14, Memo_IsButtonActive(1) + 3, 1);
    Memo_DrawAnimSprite(0x9C, 0x14, Memo_IsButtonActive(2) + 5, 1);
    Memo_DrawAnimSprite(0xB4, 0x14, Memo_IsButtonActive(3) + 7, 1);
    Memo_DrawAnimSprite(0xD4, 0x14, Memo_IsButtonActive(4) + 0x3C, 1);
}
