#include "m2c.h"

M2C_UNK func_0202074c(void *, s32, s32);            /* extern */
extern M2C_UNK data_020e8510;

void func_02015510(s32 arg0, s32 arg1) {
    s32 var_r3;

    var_r3 = arg1;
    if (arg0 < 0) {
        return;
    }
    if (arg0 >= 8) {
        return;
    }
    if (var_r3 > 0x200) {
        var_r3 = 0x200;
    }
    if (var_r3 < -0x200) {
        var_r3 = -0x200;
    }
    func_0202074c((M2C_UNK *) ((s8 *) &data_020e8510 + (arg0 * 4)), 0xFFFF, var_r3 << 6);
}
