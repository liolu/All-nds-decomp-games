/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02008dc4();  /* extern */

void func_02008df0(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r2;
    s32 var_r1;
    s32 var_r1_2;

    var_r1 = arg1;
    if (var_r1 < 0) {
        var_r1 = 0;
    }
    if (var_r1 > 0xFF) {
        var_r1 = 0xFF;
    }
    temp_r2  = var_r1 * 0x10;
    var_r1_2 = (s32) (temp_r2 + ((u32) (temp_r2 >> 7) >> 0x18)) >> 8;
    if (var_r1_2 < 2) {
        var_r1_2 = 2;
    }
    func_02008dc4(arg0, var_r1_2, 0x10 - var_r1_2, arg2);
}
