#include "m2c.h"
#include "ov121_state.h"

s32 OS_FreeToHeap(s32, s32, s32);

u32 Wireless_FreePreviewAnim(void) {
    u32 isLoaded;

    isLoaded = sWirelessState.previewLoaded;
    if (isLoaded == 0) {
        return isLoaded;
    }
    OS_FreeToHeap(0, -1, sWirelessState.previewCells);
    OS_FreeToHeap(0, -1, sWirelessState.previewParts);
    OS_FreeToHeap(0, -1, sWirelessState.previewAnims);
    OS_FreeToHeap(0, -1, sWirelessState.previewFrames);
    sWirelessState.previewLoaded = 0;
    return (u32) &sWirelessState;
}
