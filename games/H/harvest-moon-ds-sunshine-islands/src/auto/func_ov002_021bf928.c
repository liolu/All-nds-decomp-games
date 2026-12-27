#include "m2c.h"

M2C_UNK func_0203366c();                    /* extern */
extern s32 data_020f57c0;

void func_ov002_021bf928(s32 arg0) {
    s32 var_r1;
    u32 temp_r0;

    temp_r0 = arg0 - 0xB;
    var_r1  = -1;
    switch (temp_r0) {
        default:
            break;
        case 0:
            var_r1 = 0x251;
            break;
        case 1:
            var_r1 = 0x252;
            break;
        case 2:
            var_r1 = 0x253;
            break;
        case 3:
            var_r1 = 0x254;
            break;
    }
    func_0203366c(data_020f57c0, var_r1);
}
