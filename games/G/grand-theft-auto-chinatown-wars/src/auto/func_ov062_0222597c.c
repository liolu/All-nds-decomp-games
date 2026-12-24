/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov062_02224d44();              /* extern */
M2C_UNK func_ov062_02224eb8();                   /* extern */
M2C_UNK func_ov062_022259b0();                      /* extern */
M2C_UNK func_ov062_02225a20();                   /* extern */

void func_ov062_0222597c(s32 arg0) {
    s32 var_r5;

    func_020af454();
    func_ov062_02224eb8(arg0);
    var_r5 = 0;
    do {
        func_ov062_02224d44(arg0 + 0x30, var_r5);
        func_ov062_022259b0();
        var_r5 += 1;
    } while (var_r5 < 6);
    func_ov062_02225a20(arg0 + 0x378);
}
