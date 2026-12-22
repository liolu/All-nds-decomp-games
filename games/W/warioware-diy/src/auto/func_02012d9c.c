/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02012d9c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return arg0 + ((((arg2 >> 3) << 6) * arg3) + ((arg1 & 7) + ((arg1 >> 3) << 6)) + ((u32) (arg2 << 0x1D) >> 0x1A));
}
