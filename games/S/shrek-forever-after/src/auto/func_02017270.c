/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02017270(s32 arg0, s32 arg1) {
    s32 var_r3;

    var_r3 = 0;
    if (arg1 == 0) {
        var_r3 = ((u32) (0x38000000 & *(s32 *) 0x04000000) >> 0x1B) << 0x10;
    }
    return var_r3 + ((arg1 << 0x15) + 0x06000000 + (arg0 << 0xB));
}
