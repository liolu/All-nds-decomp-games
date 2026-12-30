/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

void *OS_AllocFromHeap(s32 a, s32 b, u32 c);

void *VX_Malloc(u32 size) {
    return OS_AllocFromHeap(0, -1, size);
}
