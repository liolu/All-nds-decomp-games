/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WM_GetLinkLevel(s32);

void WH_GetLinkLevel(s32 unused) {
    WM_GetLinkLevel(unused);
}
