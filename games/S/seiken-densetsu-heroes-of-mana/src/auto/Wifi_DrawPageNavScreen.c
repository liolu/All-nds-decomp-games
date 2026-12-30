#include "m2c.h"
#include "ov122_state.h"

s32 Wifi_CopyMainOam(s32, s32);
s32 Wifi_ClearOamBuffer();
s32 Wifi_DrawSprite(s32, s32, s32, s32);
s32 Wifi_IsButtonHighlighted(s32);
s32 Wifi_DrawHeaderSprites();
extern WifiWork sWifiWork;

void Wifi_DrawPageNavScreen(void) {
    Wifi_ClearOamBuffer();
    Wifi_DrawHeaderSprites();
    if (sWifiWork.pageIndex != 0) {
        Wifi_DrawSprite(0x48, 0xA8, Wifi_IsButtonHighlighted(0x12) + 0x3C, 1);
    }
    if ((u32) (sWifiWork.pageIndex) < (u32) (sWifiWork.cnt - 1)) {
        Wifi_DrawSprite(0xB8, 0xA8, Wifi_IsButtonHighlighted(0x13) + 0x3A, 1);
    }
    Wifi_DrawSprite(0xD4, 0x14, Wifi_IsButtonHighlighted(0x11) + 0x29, 1);
    Wifi_CopyMainOam(0, 0x400);
}
