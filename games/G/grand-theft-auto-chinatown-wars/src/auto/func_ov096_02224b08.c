/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov096_02224100();              /* extern */
M2C_UNK func_ov096_02224b28();                      /* extern */

void func_ov096_02224b08(s32 arg0) {
    s32 var_r4;

    func_020af454();
    var_r4 = 0;
    do {
        func_ov096_02224100(arg0 + 0x3C, var_r4);
        func_ov096_02224b28();
        var_r4 += 1;
    } while (var_r4 < 4);
}
