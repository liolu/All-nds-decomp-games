#include "m2c.h"

u32 func_0202bc10(s32 arg0) {
    u32 var_r0;

    var_r0 = (u32) ((arg0 + 0xFA5) << 0x10) >> 0x1D;
    if ((s32) var_r0 > 7) {
        return 7U;
    }
    if ((s32) var_r0 < 0) {
        var_r0 = 0;
    }
    return var_r0;
}
