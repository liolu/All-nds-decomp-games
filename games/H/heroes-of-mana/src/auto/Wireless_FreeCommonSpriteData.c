#include "m2c.h"
#include "ov121_state.h"

s32 OS_FreeToHeap(s32, s32, s32);
extern WirelessWorkBase sWirelessWorkBase;

u32 Wireless_FreeCommonSpriteData(void) {
    u32 isLoaded;

    isLoaded = sWirelessState.commonSpritesLoaded;
    if (isLoaded == 0) {
        return isLoaded;
    }
    OS_FreeToHeap(0, -1, sWirelessWorkBase.previewCells);
    OS_FreeToHeap(0, -1, sWirelessWorkBase.previewParts);
    OS_FreeToHeap(0, -1, sWirelessWorkBase.previewAnims);
    OS_FreeToHeap(0, -1, sWirelessWorkBase.previewFrames);
    sWirelessState.commonSpritesLoaded = 0;
    return (u32) &sWirelessState;
}
