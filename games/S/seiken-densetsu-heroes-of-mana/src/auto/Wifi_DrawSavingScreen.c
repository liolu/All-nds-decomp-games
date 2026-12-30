#include "m2c.h"

M2C_UNK Wifi_UploadMainOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Wifi_ClearOamBuffer();                      /* extern */
M2C_UNK Wifi_DrawSprite(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK Wifi_DrawHeaderSprites();                      /* extern */
extern M2C_UNK data_ov122_02061504;

void Wifi_DrawSavingScreen(void) {
    Wifi_ClearOamBuffer();
    Wifi_DrawHeaderSprites();
    if (((u32) (M2C_FIELD(&data_ov122_02061504, s32 *, 0xDDC) * 0x10) >> 0x1F) != 0) {
        Wifi_DrawSprite(0x80, 0x78, 0x7C, 0);
    }
    Wifi_UploadMainOam(0, 0x400);
}
