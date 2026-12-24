/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();
M2C_UNK func_020a2660();
s32 func_020a6f30();
M2C_UNK func_020b400c();
s32 func_ov096_02223a00();
M2C_UNK func_ov096_02223a0c();
M2C_UNK func_ov096_02223a18();
M2C_UNK func_ov096_02223afc();
extern M2C_UNK data_021ec67c;
void func_ov096_0222399c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;
    var_r6 = 0;
    var_r4 = 0;
    if (func_ov096_02223a00(arg0 + 0x1C) != 0) {
        func_ov096_02223a0c(sp8, arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a6f30(sp8) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp8);
    }
    if (var_r4 != 0) {
        func_ov096_02223a18(arg0 + 0x1C, 0);
        var_r4 = arg0 + 0x1C;
        func_020b400c(sp0, &data_021ec67c);
        func_ov096_02223afc(var_r4, sp0);
        func_020a2660(sp0);
    }
}
