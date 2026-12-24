/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();
M2C_UNK func_020a2660();
s32 func_020a6f30();
M2C_UNK func_020b400c();
s32 func_ov108_02225e38();
M2C_UNK func_ov108_02225e44();
M2C_UNK func_ov108_02226088();
void func_ov108_02226030(s32 arg0) {
    s32 var_r6;
    s32 *new_var;
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    var_r6 = 0;
    var_r4 = 0;
    if (func_ov108_02225e38(arg0 + 0x1C) != 0) {
        func_ov108_02225e44(sp8, arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a6f30(sp8) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp8);
    }
    if (var_r4 != 0) {
        new_var = sp0;
        func_020b400c(new_var, arg0 + 0xD8);
        func_ov108_02226088(arg0 + 0x1C, new_var);
        func_020a2660(new_var);
    }
}
