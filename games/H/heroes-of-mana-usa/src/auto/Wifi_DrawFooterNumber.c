#include "m2c.h"
#include "ov122_state.h"

s32 Wifi_DrawSpriteNumber(s32, s32, s32, s32, s32, s32, s32);
extern WifiWork sWifiWork;

void Wifi_DrawFooterNumber(void) {
    if (sWifiWork.showFooterNumber == 0) {
        return;
    }
    Wifi_DrawSpriteNumber(sWifiWork.errorCode, 0xC8, 0x82, 5, 0, 0, 0xF);
}
