/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ac9dc();                    /* extern */
s32 func_ov062_0222249c();                  /* extern */
M2C_UNK func_ov062_022231d4();                   /* extern */

void func_ov062_02223250(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_020ac9dc(func_ov062_0222249c(arg0 + 0xEC, var_r5), 0x100000);
        var_r5 += 1;
    } while (var_r5 < 3);
    func_ov062_022231d4(arg0);
}
