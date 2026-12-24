#include "m2c.h"

s32 func_020c0fa0();
u16 func_020c0994(s32 arg0, s32 arg1) {
    u16 temp_r1;
    u16 var_r5;

    var_r5  = 0xEB;
    temp_r1 = (u16) func_020c0fa0(arg0);
    switch (arg0) {
        default:
            break;
        case 0:
            if (arg1 == 0) {
                if (temp_r1 != 0) {
                    var_r5 = 0xED;
                }
            } else if (temp_r1 == 0) {
                var_r5 = 0xEC;
            } else {
                var_r5 = 0xEE;
            }
            break;
        case 1:
            var_r5 = (arg1 * 2) + 0xEF;
            if (arg1 == 0) {
                var_r5 += temp_r1;
            }
            break;
        case 2:
            var_r5 = (arg1 * 2) + 0xF2;
            if (arg1 == 0) {
                var_r5 += temp_r1;
            }
            break;
        case 3:
            var_r5 = (arg1 * 2) + 0xF5;
            if (arg1 == 0) {
                var_r5 += temp_r1;
            }
            break;
        case 4:
            var_r5 = 0xF8;
            break;
    }
    return var_r5;
}
