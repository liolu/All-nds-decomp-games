/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abc28();                    /* extern */
s32 func_ov083_022270a0();                  /* extern */
M2C_UNK func_ov083_02228aa8();         /* extern */

void func_ov083_02228a74(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 var_r5;

    sp0    = arg2;
    var_r5 = 0;
    do {
        func_ov083_02228aa8(func_ov083_022270a0(arg0 + 0x1C, var_r5), var_r5, arg1);
        var_r5 += 1;
    } while (var_r5 < 7);
    func_020abc28(arg0 + 0x230, sp0);
}
