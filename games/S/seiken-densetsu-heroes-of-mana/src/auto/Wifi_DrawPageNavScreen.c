#include "m2c.h"

M2C_UNK Wifi_UploadMainOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Wifi_ClearOamBuffer();                      /* extern */
M2C_UNK Wifi_DrawSprite(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 Wifi_IsButtonHighlighted(M2C_UNK);                   /* extern */
M2C_UNK Wifi_DrawHeaderSprites();                      /* extern */
extern M2C_UNK data_ov122_02061504;

void Wifi_DrawPageNavScreen(void) {
    Wifi_ClearOamBuffer();
    Wifi_DrawHeaderSprites();
    if (((u32) (M2C_FIELD(&data_ov122_02061504, s32 *, 0xDDC) << 0x10) >> 0x18) != 0) {
        Wifi_DrawSprite(0x48, 0xA8, Wifi_IsButtonHighlighted(0x12) + 0x3C, 1);
    }
    if ((u32) ((u32) (M2C_FIELD(&data_ov122_02061504, s32 *, 0xDDC) << 0x10) >> 0x18) <
        (u32) (((u32) (M2C_FIELD(&data_ov122_02061504, s32 *, 0xDDC) << 8) >> 0x18) - 1)) {
        Wifi_DrawSprite(0xB8, 0xA8, Wifi_IsButtonHighlighted(0x13) + 0x3A, 1);
    }
    Wifi_DrawSprite(0xD4, 0x14, Wifi_IsButtonHighlighted(0x11) + 0x29, 1);
    Wifi_UploadMainOam(0, 0x400);
}
