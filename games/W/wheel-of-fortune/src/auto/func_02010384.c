/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02010384(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return ((arg1 >> 3) << 5) +
           (((s32) (arg1 & 7) >> 1) + ((7 - (arg0 & 7)) * 4) + ((((s32) ((arg2 - 1) - arg0) >> 3) << 5) * (arg3 >> 3)));
}
