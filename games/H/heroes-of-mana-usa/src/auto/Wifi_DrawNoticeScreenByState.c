#include "m2c.h"
#include "ov122_state.h"

s32 Wifi_CopyMainOam(s32, s32);
s32 Wifi_ClearOamBuffer();
s32 Wifi_DrawSprite(s32, s32, s32, s32);
s32 Wifi_IsButtonHighlighted(s32);
s32 Wifi_DrawHeaderSprites();
extern WifiWork sWifiWork;

void Wifi_DrawNoticeScreenByState(void) {
    Wifi_ClearOamBuffer();
    switch (sWifiWork.messageBoxType) {
        default:
            break;
        case 0:
        case 1:
        case 2:
        case 3:
            Wifi_DrawSprite(0x80, 0xA8, Wifi_IsButtonHighlighted(3) + 0x96, 1);
            break;
        case 4:
        case 6:
            Wifi_DrawHeaderSprites();
            Wifi_DrawSprite(0x80, 0xA8, Wifi_IsButtonHighlighted(0x33) + 0x96, 1);
            break;
        case 5:
        case 7:
        case 8:
            Wifi_DrawHeaderSprites();
            Wifi_DrawSprite(0x80, 0xA8, Wifi_IsButtonHighlighted(0x33) + 0x3A, 1);
            break;
    }
    Wifi_CopyMainOam(0, 0x400);
}
