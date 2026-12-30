#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, s32);

void OSi_FreeStackAlloc(s32 ptr) {
    OS_FreeToHeap(0, -1, ptr);
}
