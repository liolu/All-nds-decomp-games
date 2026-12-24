/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020c0824();
extern M2C_UNK data_ov000_0221b9d4;

void func_020c0df0(void) {
    s32 var_r4;
    M2C_UNK *var_r5;

    var_r4 = 0;
    var_r5 = &data_ov000_0221b9d4;
    do {
        func_020c0824((s32) var_r5, 0);
        var_r4 += 1;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0x20);
    } while (var_r4 < 0x51);
}
