/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b01b8();                   /* extern */
s32 func_ov064_02222e30();                  /* extern */
M2C_UNK func_ov064_02222f78();        /* extern */
M2C_UNK func_ov064_02222fc0();   /* extern */

void func_ov064_02222f3c(s32 arg0) {
    s32 sp0[2];
    s32 var_r5;

    var_r5 = 0;
    do {
        func_ov064_02222f78(sp0, arg0 + 0x374);
        func_ov064_02222fc0(func_ov064_02222e30(arg0 + 0x1C, var_r5), sp0, var_r5);
        func_020b01b8(sp0);
        var_r5 += 1;
    } while (var_r5 < 2);
}
