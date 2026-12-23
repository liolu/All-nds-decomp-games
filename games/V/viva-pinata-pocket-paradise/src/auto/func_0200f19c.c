/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                                /* extern */
M2C_UNK func_02076048();               /* extern */

s32 func_0200f19c(void) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;

    func_02076048(0x2A58, 0, 0);
    if (func_01ffba00() != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02076048(0x2A59, 0, 0);
    if (func_01ffba00() != 0) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 & var_r4) {
        var_r4_2 = 1;
    } else {
        var_r4_2 = 0;
    }
    func_02076048(0x323E, 0, 0);
    if (func_01ffba00() != 0) {
        var_r0_3 = 1;
    } else {
        var_r0_3 = 0;
    }
    if (var_r0_3 & var_r4_2) {
        var_r4_3 = 1;
    } else {
        var_r4_3 = 0;
    }
    func_02076048(0x1FCF, 0, 0);
    if (func_01ffba00() != 0) {
        var_r0_4 = 1;
    } else {
        var_r0_4 = 0;
    }
    if (var_r0_4 & var_r4_3) {
        return 1;
    }
    return 0;
}
