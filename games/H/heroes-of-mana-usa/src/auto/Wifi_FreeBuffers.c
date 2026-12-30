#include "m2c.h"
#include "ov122_state.h"

s32 OS_FreeToHeap(s32, s32, s32);
s32 Wifi_FreePreviewAnim();
s32 Wifi_FreeCommonSpriteData();
extern WifiListWork sWifiListWork;

extern WifiWork sWifiWork;

void Wifi_FreeBuffers(void) {
    s32 i;

    Wifi_FreePreviewAnim();
    Wifi_FreeCommonSpriteData();
    OS_FreeToHeap(0, -1, (*(s32 *) &sWifiListWork));
    for (i = 0; i < 0xE; i++) {
        OS_FreeToHeap(0, -1, sWifiWork.screenMaps_arr[i]);
    }
}
