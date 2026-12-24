/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov093_022221bc();              /* extern */
M2C_UNK func_ov093_022222c8();                      /* extern */

void func_ov093_02225750(s32 arg0) {
    s32 var_r4;

    func_020af454();
    var_r4 = 0;
    do {
        func_ov093_022221bc(arg0 + 0x1C, var_r4);
        func_ov093_022222c8();
        var_r4 += 1;
    } while (var_r4 < 8);
}
