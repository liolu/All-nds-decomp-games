#include "m2c.h"

M2C_UNK Wireless_FadeOut(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK Wireless_ClearRedrawFlags(M2C_UNK);               /* extern */
extern M2C_UNK data_ov121_020f1b60;

void Wireless_CloseScreen(void) {
    M2C_FIELD(&data_ov121_020f1b60, s32 *, 0xA4C) = (s32) ((M2C_FIELD(&data_ov121_020f1b60, s32 *, 0xA4C) & ~1) | 1);
    Wireless_FadeOut(-0x10, 3, 1);
    Wireless_ClearRedrawFlags(0);
    M2C_FIELD(&data_ov121_020f1b60, s32 *, 0xA4C) = (s32) (M2C_FIELD(&data_ov121_020f1b60, s32 *, 0xA4C) & ~1);
}
