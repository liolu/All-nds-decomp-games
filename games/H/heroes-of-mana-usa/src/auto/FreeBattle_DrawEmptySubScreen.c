#include "m2c.h"

M2C_UNK FreeBattle_UploadSubOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK FreeBattle_ClearOamBuffer();                      /* extern */
M2C_UNK FreeBattle_DrawSprite(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_ov120_020f46bc;

void FreeBattle_DrawEmptySubScreen(void) {
    FreeBattle_ClearOamBuffer();
    if (((u32) (M2C_FIELD(&data_ov120_020f46bc, s32 *, 0xA14) << 0xF) >> 0x1F) != 0) {
        FreeBattle_DrawSprite(0xF0, 0x10, 0x11, 1);
    }
    FreeBattle_UploadSubOam(0, 0x400);
}
