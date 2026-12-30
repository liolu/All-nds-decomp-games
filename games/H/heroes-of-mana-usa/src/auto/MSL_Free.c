#include "m2c.h"

s32 OSi_FreeStackAlloc();

void MSL_Free(s32 ptr) {
    if (ptr == 0) {
        return;
    }
    OSi_FreeStackAlloc();
}
