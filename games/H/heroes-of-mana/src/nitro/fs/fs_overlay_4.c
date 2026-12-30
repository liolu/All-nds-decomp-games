#include "m2c.h"

s32 FS_EndOverlay();

s32 FS_UnloadOverlayImage(void) {
    FS_EndOverlay();
    return 1;
}
