#include "m2c.h"

s32 DWC_Free(s32, s32, s32);

void DWCi_GsFree(s32 ptr) {
    DWC_Free(5, ptr, 0);
}
