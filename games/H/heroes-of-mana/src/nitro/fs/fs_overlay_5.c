#include "m2c.h"

s32 FS_LoadOverlayInfo(s32 *, s32, s32);

s32 FS_UnloadOverlayImage(s32 *);

s32 FS_UnloadOverlay(s32 target, s32 overlayId) {
    u8 overlayInfo[44];

    if ((FS_LoadOverlayInfo(overlayInfo, target, overlayId) == 0) || (FS_UnloadOverlayImage(overlayInfo) == 0)) {
        return 0;
    }
    return 1;
}
