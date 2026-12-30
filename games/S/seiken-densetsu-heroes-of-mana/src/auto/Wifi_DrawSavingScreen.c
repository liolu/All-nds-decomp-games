#include "m2c.h"
#include "ov122_state.h"

s32 Wifi_CopyMainOam(s32, s32);
s32 Wifi_ClearOamBuffer();
s32 Wifi_DrawSprite(s32, s32, s32, s32);
s32 Wifi_DrawHeaderSprites();
extern WifiWork sWifiWork;

void Wifi_DrawSavingScreen(void) {
    Wifi_ClearOamBuffer();
    Wifi_DrawHeaderSprites();
    if (((u32) (sWifiWork.inputFlags * 0x10) >> 0x1F) != 0) {
        Wifi_DrawSprite(0x80, 0x78, 0x7C, 0);
    }
    Wifi_CopyMainOam(0, 0x400);
}
