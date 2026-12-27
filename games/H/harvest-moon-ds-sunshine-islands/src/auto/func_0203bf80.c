#include "m2c.h"

M2C_UNK func_02036ff8();                /* extern */
s32 func_0203bab8();                     /* extern */

void func_0203bf80(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 var_r1;
    u32 temp_ip;

    temp_ip = arg3 + 1;
    var_r1  = 0;
    switch (temp_ip) {
        default:
            break;
        case 1:
        case 2:
        case 3:
            var_r1 = arg3 + (arg2 * 3);
            break;
        case 0:
            var_r1 = arg2 + (func_0203bab8(arg0, M2C_FIELD(arg0, s32 *, 0x1D8)) * 3);
            break;
    }
    func_02036ff8(arg1, var_r1);
}
