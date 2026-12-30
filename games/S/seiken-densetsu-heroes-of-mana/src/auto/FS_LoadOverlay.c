#include "m2c.h"

s32 FS_InitFile(s32 *);
s32 FS_CloseFile(s32 *);
s32 FS_WaitAsync(s32 *);
s32 FS_LoadOverlayInfo(s32 *, s32, s32);
s32 FS_LoadOverlayImageAsync(s32 *, s32 *);
s32 FS_StartOverlay(s32 *);

s32 FS_LoadOverlay(s32 target, s32 overlayId) {
    u8 digestBuf[72];
    u8 overlayInfo[44];

    if (FS_LoadOverlayInfo(overlayInfo, target, overlayId) == 0) {
        return 0;
    }
    FS_InitFile(digestBuf);
    FS_LoadOverlayImageAsync(overlayInfo, digestBuf);
    FS_WaitAsync(digestBuf);
    FS_CloseFile(digestBuf);
    FS_StartOverlay(overlayInfo);
    return 1;
}
