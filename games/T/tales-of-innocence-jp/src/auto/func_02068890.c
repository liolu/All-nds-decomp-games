/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020138dc(); /* extern */

void func_02068890(M2C_UNK arg0, s32 arg1, u32 arg2, s32 arg3) {
    s32 temp_r4;
    s32 var_r1;
    s32 var_r3;

    var_r1  = arg1;
    var_r3  = arg3;
    temp_r4 = var_r1;
    switch (arg2) {
        case 1:
            var_r3 = 0x1B2;
            var_r1 = 0xB;
            break;
        case 2:
            var_r3 = 0x1B6;
            var_r1 = 0xB;
            break;
        case 3:
            var_r3 = 0x1BA;
            var_r1 = 0xC;
            break;
        case 4:
            var_r3 = 0x1BE;
            var_r1 = 0xC;
            break;
        case 5:
            var_r3 = 0x1C2;
            var_r1 = 0xD;
            break;
        case 6:
            var_r3 = 0x1C6;
            var_r1 = 0xD;
            break;
    }
    func_020138dc(arg0, 5, (temp_r4 + 1) * 3, var_r3, 2, 2, var_r1);
}
