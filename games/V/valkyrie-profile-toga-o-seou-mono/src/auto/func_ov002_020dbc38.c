#include "m2c.h"

extern u8 data_ov002_020f0850;

u16 func_ov002_020dbc38(s32 arg0) {
    s32 var_r2;
    u8 *var_r3;

    var_r3 = &data_ov002_020f0850;
    var_r2 = 0;
loop_1:
    if (arg0 != *var_r3) {
        var_r2 += 1;
        var_r3 += 0xE;
        if (var_r2 < 6) {
            goto loop_1;
        }
    }
    if (var_r2 == 6) {
        var_r2 = 0;
    }
    return (u16) var_r2;
}
