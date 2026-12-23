/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02012704(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return ((s32) (7 - (arg0 & 7)) >> 1) + ((7 - (arg1 & 7)) * 4) + (((s32) ((arg2 - 1) - arg0) >> 3) << 5) +
           ((((s32) ((arg3 - 1) - arg1) >> 3) << 5) * (arg2 >> 3));
}
