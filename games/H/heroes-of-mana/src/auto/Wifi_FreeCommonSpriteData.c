#include "m2c.h"
#include "ov122_state.h"

s32 OS_FreeToHeap(s32, s32, s32);
extern WifiWorkTail sWifiWorkTail;

u32 Wifi_FreeCommonSpriteData(void) {
    u32 isLoaded;

    isLoaded = sWifiWorkTail.commonSpritesLoaded;
    if (isLoaded == 0) {
        return isLoaded;
    }
    OS_FreeToHeap(0, -1, sWifiWorkTail.spriteCells);
    OS_FreeToHeap(0, -1, sWifiWorkTail.spriteParts);
    OS_FreeToHeap(0, -1, sWifiWorkTail.spriteAnims);
    OS_FreeToHeap(0, -1, sWifiWorkTail.spriteFrames);
    sWifiWorkTail.commonSpritesLoaded = 0;
    return (u32) &sWifiWorkTail;
}
