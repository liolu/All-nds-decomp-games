#include "m2c.h"

s32 OS_VSNPrintf(s32, s32, s32, s32);

void OS_VSPrintf(s32 dst, s32 fmt, s32 vlist) {
    OS_VSNPrintf(dst, 0x7FFFFFFF, fmt, vlist);
}
