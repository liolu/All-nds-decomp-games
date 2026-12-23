/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0200af48(s32 arg0, s32 arg1) {
    s32 var_r3;

    var_r3 = 0;
    if (arg1 == 0) {
        var_r3 = ((u32) (0x38000000 & *(s32 *) 0x04000000) >> 0x1B) << 0x10;
    }
    return var_r3 + ((arg1 << 0x15) + 0x06000000 + (arg0 << 0xB));
}
