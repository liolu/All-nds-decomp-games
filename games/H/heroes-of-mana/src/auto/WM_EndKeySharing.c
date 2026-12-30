#include "m2c.h"

s32 WM_EndDataSharing();

void WM_EndKeySharing(void) {
    WM_EndDataSharing();
}
