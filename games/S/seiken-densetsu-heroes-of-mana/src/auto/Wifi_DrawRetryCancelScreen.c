#include "m2c.h"

M2C_UNK Wifi_UploadMainOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Wifi_ClearOamBuffer();                      /* extern */
M2C_UNK Wifi_DrawSprite(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 Wifi_IsButtonHighlighted(M2C_UNK);                   /* extern */
M2C_UNK Wifi_DrawHeaderSprites();                      /* extern */

void Wifi_DrawRetryCancelScreen(void) {
    Wifi_ClearOamBuffer();
    Wifi_DrawHeaderSprites();
    Wifi_DrawSprite(0x48, 0xA8, Wifi_IsButtonHighlighted(0x2F) + 0x2B, 1);
    Wifi_DrawSprite(0xB8, 0xA8, Wifi_IsButtonHighlighted(0x30) + 0x2D, 1);
    Wifi_UploadMainOam(0, 0x400);
}
