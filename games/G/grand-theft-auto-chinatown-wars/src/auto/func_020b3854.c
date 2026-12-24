/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2af8();
s32 func_020b3854(s32 arg0, u32 arg1) {
    return 3 & ((u32) * (s32 *) ((s8 *) func_020b2af8(arg0) + ((arg1 >> 4) * 4)) >> ((u32) (arg1 << 0x1C) >> 0x1B));
}
