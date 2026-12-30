#include "m2c.h"

M2C_UNK Wifi_DrawSprite(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 WifiSetupSystem_GetLinkLevel();                          /* extern */

void Wifi_DrawLinkLevelIcon(void) {
    Wifi_DrawSprite(8, 8, WifiSetupSystem_GetLinkLevel() + 0x74, 1);
}
