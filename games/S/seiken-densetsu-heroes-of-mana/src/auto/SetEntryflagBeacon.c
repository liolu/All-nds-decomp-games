/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WM_SetEntry(s32 *, s32);
extern s32 getErrForSetEntry;

void SetEntryflagBeacon(s32 allow) {
    if (allow != 0) {
        WM_SetEntry(&getErrForSetEntry, 1);
    } else {
        WM_SetEntry(&getErrForSetEntry, 0);
    }
}
