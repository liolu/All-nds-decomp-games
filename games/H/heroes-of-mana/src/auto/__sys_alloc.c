#include "m2c.h"

s32 OS_AllocFromHeap(s32, s32, s32);

void __sys_alloc(s32 size) {
    OS_AllocFromHeap(0, -1, size);
}
