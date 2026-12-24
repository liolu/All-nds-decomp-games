/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1650();
M2C_UNK func_020a17c8();
s32 func_ov049_02221210();
M2C_UNK func_ov049_022212f8();
M2C_UNK func_ov049_022217bc();
void func_ov049_02221764(s32 arg0) {
    s32 var_r4;
    s32 sp4[2];
    s32 sp0;
    s32 var_r5;
    sp0    = arg0;
    var_r5 = 0;
    do {
        func_020a1650(sp4, arg0 + 0x1C);
        func_ov049_022212f8(func_ov049_02221210(arg0 + 0x24, var_r5), 1, var_r5, sp4);
        func_020a17c8(sp4);
        var_r5 += 1;
    } while (var_r5 < 6);
    var_r4 = 0;
    do {
        func_ov049_022217bc(func_ov049_02221210(arg0 + 0x24, var_r4), var_r4);
        var_r4 += 1;
    } while (var_r4 < 2);
}
