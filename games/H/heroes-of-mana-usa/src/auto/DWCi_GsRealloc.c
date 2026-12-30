#include "m2c.h"

s32 DWC_Realloc(s32, s32, s32, s32);

void DWCi_GsRealloc(s32 ptr, s32 size) {
    DWC_Realloc(5, ptr, size, size);
}
