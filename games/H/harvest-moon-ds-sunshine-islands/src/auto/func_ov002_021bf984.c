#include "m2c.h"

M2C_UNK func_0203366c();                    /* extern */
extern s32 data_020f57c0;

void func_ov002_021bf984(s32 arg0) {
    s32 var_r1;
    u32 temp_r0;

    temp_r0 = arg0 - 0xB;
    var_r1  = -1;
    switch (temp_r0) {
        default:
            break;
        case 0:
            var_r1 = 0x255;
            break;
        case 1:
            var_r1 = 0x256;
            break;
        case 2:
            var_r1 = 0x257;
            break;
        case 3:
            var_r1 = 0x258;
            break;
    }
    func_0203366c(data_020f57c0, var_r1);
}
