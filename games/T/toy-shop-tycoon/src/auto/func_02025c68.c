/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02002824();                    /* extern */

void func_02025c68(void *arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 < -0x10) {
        var_r4 = -0x10;
    }
    if (var_r4 > 0x10) {
        var_r4 = 0x10;
    }
    func_02002824(0x0400006C, var_r4);
    func_02002824(0x0400106C, var_r4);
    M2C_FIELD(arg0, s32 *, 0x200) = var_r4;
}
