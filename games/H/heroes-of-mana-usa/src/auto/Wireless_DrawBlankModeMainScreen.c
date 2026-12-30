#include "m2c.h"

M2C_UNK Wireless_UploadMainOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Wireless_ClearOamBuffer();                      /* extern */
extern M2C_UNK data_ov121_020f6d40;

void Wireless_DrawBlankModeMainScreen(void) {
    M2C_FIELD(&data_ov121_020f6d40, s32 *, 0) = 1;
    M2C_FIELD(&data_ov121_020f6d40, s32 *, 8) = 1;
    Wireless_ClearOamBuffer();
    Wireless_UploadMainOam(0, 0x400);
}
