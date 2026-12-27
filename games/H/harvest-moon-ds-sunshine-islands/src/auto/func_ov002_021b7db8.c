#include "m2c.h"

M2C_UNK func_0203366c();                    /* extern */
extern s32 data_020f57c0;

void func_ov002_021b7db8(u32 arg0) {
    s32 var_r1;

    var_r1 = -1;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r1 = 0x2A1;
            break;
        case 1:
            var_r1 = 0x2A2;
            break;
        case 2:
            var_r1 = 0x2A3;
            break;
        case 3:
            var_r1 = 0x2A4;
            break;
        case 4:
            var_r1 = 0x2A5;
            break;
        case 5:
            var_r1 = 0x28D;
            break;
        case 6:
            var_r1 = 0x28E;
            break;
        case 7:
            var_r1 = 0x28F;
            break;
    }
    func_0203366c(data_020f57c0, var_r1);
}
