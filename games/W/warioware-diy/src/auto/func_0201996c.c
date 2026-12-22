/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u32 func_0201996c(void *arg0, s32 arg1) {
    u32 var_lr;
    u32 var_r4;

    var_lr = 0;
    var_r4 = 0;
    do {
        if ((arg1 == 0) && (var_r4 == M2C_FIELD(arg0, u8 *, 4))) {

        } else if ((var_r4 < 0x10U) && (M2C_FIELD(((var_r4 * 0xC) + (s32) arg0), u8 *, 0x1520) != 0)) {
            var_lr |= 1 << var_r4;
        }
        var_r4 += 1;
    } while (var_r4 < 0x10U);
    return var_lr;
}
