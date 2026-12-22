#include "m2c.h"

u32 func_020a8cc0(u32 arg0) {
    u32 var_r1;

    var_r1 = 0x100;
loop_1:
    if (arg0 >= var_r1) {
        return var_r1;
    }
    var_r1 = (u32) (var_r1 << 0xF) >> 0x10;
    if (var_r1 < 8U) {
        return arg0;
    }
    goto loop_1;
}
