/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();
M2C_UNK func_020b7848();
s32 func_ov057_022255a4();
s32 func_ov057_022255b0();
s32 func_ov057_0222555c(s32 arg0) {
    s32 sp4[2];
    s32 sp0;
    s32 temp_r4;
    s32 var_r5;
    sp0    = arg0;
    var_r5 = 0;
    sp0    = arg0;
    sp0    = sp0 + 0x1C;
loop_1:
    func_020b7848(sp4, arg0 + 0x14C);

    temp_r4 = func_ov057_022255a4(func_ov057_022255b0(sp0, var_r5), sp4);
    func_02016c74(sp4);
    if (temp_r4 != 0) {
        return 1;
    }
    var_r5 += 1;
    if (var_r5 >= 6) {
        return 0;
    }
    goto loop_1;
}
