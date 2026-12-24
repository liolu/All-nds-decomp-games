/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_ov056_02225494();                      /* extern */
M2C_UNK func_ov056_022258d4();              /* extern */
M2C_UNK func_ov056_022258e0();        /* extern */
M2C_UNK func_ov056_022258ec();                   /* extern */

void func_ov056_02225888(s32 arg0) {
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r4;

    var_r4 = 0;
    do {
        func_ov056_022258d4(arg0 + 0x220, var_r4);
        func_ov056_02225494();
        var_r4 += 1;
    } while (var_r4 < 2);
    func_ov056_022258e0(sp0, arg0 + 0x4C0);
    temp_r4 = func_020a74d8(sp0);
    func_02016c74(sp0);
    if (temp_r4 != 0) {
        func_ov056_022258ec(arg0 + 0x4C0);
    }
}
