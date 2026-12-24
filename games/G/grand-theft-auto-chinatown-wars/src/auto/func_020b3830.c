/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2af8();
s32 func_020b3830(s32 arg0, u32 arg1) {
    if ((3 & ((u32) * (s32 *) ((s8 *) func_020b2af8(arg0) + ((arg1 >> 4) * 4)) >> ((u32) (arg1 << 0x1C) >> 0x1B))) == 3) {
        return 1;
    }
    return 0;
}
