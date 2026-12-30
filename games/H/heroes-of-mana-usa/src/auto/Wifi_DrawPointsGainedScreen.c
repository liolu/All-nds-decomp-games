#include "m2c.h"

M2C_UNK Wifi_DrawLargeSpriteNumber(u16, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK Wifi_UploadMainOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Wifi_ClearOamBuffer();                      /* extern */
M2C_UNK Wifi_DrawSprite(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 Wifi_IsButtonHighlighted(M2C_UNK);                   /* extern */
M2C_UNK Wifi_DrawHeaderSprites();                      /* extern */
extern M2C_UNK data_ov122_020647c0;

void Wifi_DrawPointsGainedScreen(void) {
    Wifi_ClearOamBuffer();
    Wifi_DrawHeaderSprites();
    Wifi_DrawSprite(0x80, 0xA8, Wifi_IsButtonHighlighted(8) + 0x3A, 1);
    Wifi_DrawLargeSpriteNumber((u16) M2C_FIELD(&data_ov122_020647c0, s32 *, 8), 0x50, 0x74, 4, 0, 1);
    Wifi_UploadMainOam(0, 0x400);
}
