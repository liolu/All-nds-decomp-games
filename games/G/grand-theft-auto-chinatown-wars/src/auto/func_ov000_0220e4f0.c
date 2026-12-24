/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b3d88();         /* extern */
extern M2C_UNK data_021ebff0;

void func_ov000_0220e4f0(void) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_020b3d88(&data_021ebff0, var_r5, 0);
        var_r5 += 1;
    } while (var_r5 < 0x1E);
}
