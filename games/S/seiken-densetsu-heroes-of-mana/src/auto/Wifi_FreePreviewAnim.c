#include "m2c.h"
#include "ov122_state.h"

s32 OS_FreeToHeap(s32, s32, s32);
extern WifiListWork sWifiListWork;

u32 Wifi_FreePreviewAnim(void) {
    u32 isLoaded;

    isLoaded = sWifiListWork.previewLoaded;
    if (isLoaded == 0) {
        return isLoaded;
    }
    OS_FreeToHeap(0, -1, sWifiListWork.previewCells);
    OS_FreeToHeap(0, -1, sWifiListWork.previewParts);
    OS_FreeToHeap(0, -1, sWifiListWork.previewAnims);
    OS_FreeToHeap(0, -1, sWifiListWork.previewFrames);
    sWifiListWork.previewLoaded = 0;
    return (u32) &sWifiListWork;
}
