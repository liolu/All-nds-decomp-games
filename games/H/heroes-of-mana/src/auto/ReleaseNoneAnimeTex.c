/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, void *);

void ReleaseNoneAnimeTex(void *series) {
    if (M2C_FIELD(series, s32 *, 0x14) != 0) {
        OS_FreeToHeap(0, -1, M2C_FIELD(series, s32 *, 0x14));
        M2C_FIELD(series, s32 *, 0x14) = 0;
    }
    M2C_FIELD(series, s32 *, 0x10) = 0;
}
