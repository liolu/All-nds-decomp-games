#include "m2c.h"

M2C_UNK Wifi_UploadMainOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Wifi_ClearOamBuffer();                      /* extern */
M2C_UNK Wifi_DrawSprite(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 Wifi_IsButtonHighlighted(M2C_UNK);                   /* extern */
M2C_UNK Wifi_DrawHeaderSprites();                      /* extern */

void Wifi_DrawFourButtonMenu(void) {
    Wifi_ClearOamBuffer();
    Wifi_DrawHeaderSprites();
    Wifi_DrawSprite(0x80, 0x40, Wifi_IsButtonHighlighted(0xC) + 0x40, 1);
    Wifi_DrawSprite(0x80, 0x60, Wifi_IsButtonHighlighted(0xD) + 0x42, 1);
    Wifi_DrawSprite(0x80, 0x80, Wifi_IsButtonHighlighted(0xE) + 0x44, 1);
    Wifi_DrawSprite(0x80, 0xA0, Wifi_IsButtonHighlighted(0xF) + 0x46, 1);
    Wifi_DrawSprite(0xD8, 0x18, Wifi_IsButtonHighlighted(0x10) + 0x2F, 1);
    Wifi_UploadMainOam(0, 0x400);
}
