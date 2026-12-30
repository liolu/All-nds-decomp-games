#include "m2c.h"

M2C_UNK Wifi_DrawSprite(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 Wifi_IsButtonHighlighted(M2C_UNK);                   /* extern */
M2C_UNK Wifi_DrawHeaderSprites();                      /* extern */

void Wifi_DrawTabHeader(void) {
    Wifi_DrawHeaderSprites();
    Wifi_DrawSprite(0x70, 0x18, 0x39, 1);
    Wifi_DrawSprite(0xD4, 0x14, Wifi_IsButtonHighlighted(0x1B) + 0x29, 1);
    Wifi_DrawSprite(0x83, 0x14, Wifi_IsButtonHighlighted(0x1C) + 0x33, 1);
    Wifi_DrawSprite(0x9B, 0x14, Wifi_IsButtonHighlighted(0x1D) + 0x35, 1);
    Wifi_DrawSprite(0xB3, 0x14, Wifi_IsButtonHighlighted(0x1E) + 0x37, 1);
}
