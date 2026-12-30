#include "m2c.h"

M2C_UNK Wifi_UploadMainOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Wifi_ClearOamBuffer();                      /* extern */
M2C_UNK Wifi_DrawSprite(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 Wifi_IsButtonHighlighted(M2C_UNK);                   /* extern */

void Wifi_DrawQuestionScreenMode2(void) {
    Wifi_ClearOamBuffer();
    Wifi_DrawSprite(0xD4, 0xA8, Wifi_IsButtonHighlighted(4) + 0x31, 1);
    Wifi_DrawSprite(0x80, 0x78, 0x7C, 1);
    Wifi_UploadMainOam(0, 0x400);
}
