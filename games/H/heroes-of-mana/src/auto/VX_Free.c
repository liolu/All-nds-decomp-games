/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, s32);

void VX_Free(void *ptr) {

    if (ptr != 0) {
        OS_FreeToHeap(0, -1, ptr);
    }
}
