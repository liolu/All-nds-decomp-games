/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020ce3dc;

s32 func_020bb38c(s32 arg0, s32 arg1) {
    s32 var_ip;
    s32 var_r0;

    var_r0 = 0x38;
    var_ip = 0;
loop_1:
    if (arg1 == *((M2C_UNK *) ((s8 *) &data_020ce3dc + (var_ip * 4)))) {
        var_r0 = var_ip + 0xD;
    } else {
        var_ip += 1;
        if (var_ip < 0xA) {
            goto loop_1;
        }
    }
    if (var_r0 != 0x38) {
        return var_r0;
    }
    if (arg1 == 0x4F) {
        var_r0 = 0x21;
    }
    if (arg1 == 0x12D) {
        var_r0 = 0x22;
    }
    if (arg1 == 0x4D) {
        var_r0 = 0x23;
    }
    if ((arg1 >= 0x5C) && (arg1 <= 0x5E)) {
        var_r0 = 0x27;
    }
    if ((arg1 >= 0x63) && (arg1 < 0x123)) {
        var_r0 = 0x33;
    }
    if (arg1 < 0x12F) {
        return var_r0;
    }
    if (arg1 < 0x144) {
        var_r0 = 0x2B;
    }
    return var_r0;
}
