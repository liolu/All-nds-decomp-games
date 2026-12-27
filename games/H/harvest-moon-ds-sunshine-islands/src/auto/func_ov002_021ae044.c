#include "m2c.h"

extern M2C_UNK data_ov002_021dac34;

s32 func_ov002_021ae044(s32 arg0) {
    s32 var_r1;
    u32 temp_r0;

    temp_r0 = arg0 - 0x84;
    var_r1  = 0;
    switch (temp_r0) {
        default:
            break;
        case 0:
        case 1:
            var_r1 = 1;
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 9:
        case 10:
            var_r1 = 2;
            break;
        case 8:
            var_r1 = 3;
            break;
    }
    return *((M2C_UNK *) ((s8 *) &data_ov002_021dac34 + (var_r1 * 4)));
}
