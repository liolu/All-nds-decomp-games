#include "m2c.h"
#include "ov122_state.h"

s32 Wifi_DrawLargeSpriteNumber(u16, s32, s32, s32, s32, s32);
s32 Wifi_CopyMainOam(s32, s32);
s32 Wifi_ClearOamBuffer();
s32 Wifi_DrawSprite(s32, s32, s32, s32);
s32 Wifi_IsButtonHighlighted(s32);
s32 Wifi_DrawHeaderSprites();
extern WifiOnlineData sWifiOnlineData;

void Wifi_DrawPointsGainedScreen(void) {
    Wifi_ClearOamBuffer();
    Wifi_DrawHeaderSprites();
    Wifi_DrawSprite(0x80, 0xA8, Wifi_IsButtonHighlighted(8) + 0x3A, 1);
    Wifi_DrawLargeSpriteNumber((u16) sWifiOnlineData.pointsWord, 0x50, 0x74, 4, 0, 1);
    Wifi_CopyMainOam(0, 0x400);
}
