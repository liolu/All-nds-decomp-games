#include "m2c.h"

s32 Wifi_DrawSprite(s32, s32, s32, s32);
s32 WifiSetupSystem_GetLinkLevel();

void Wifi_DrawLinkLevelIcon(void) {
    Wifi_DrawSprite(8, 8, WifiSetupSystem_GetLinkLevel() + 0x74, 1);
}
