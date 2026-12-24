/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();
M2C_UNK func_02016c74();
M2C_UNK func_020a2660();
s32 func_020a2a14();
s32 func_020a74d8();
M2C_UNK func_020abcc4();
M2C_UNK func_020aca90();
M2C_UNK func_020af454();
M2C_UNK func_020b400c();
M2C_UNK func_020b7d30();
M2C_UNK func_020b8494();
M2C_UNK func_ov022_022255d4();
extern M2C_UNK data_021ec67c;
void func_ov022_02225538(s32 arg0) {
    s32 new_var;
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;
    func_020af454();
    var_r6 = 0;
    var_r4 = 0;
    if (0 != func_020a74d8(arg0 + 0x134)) {
        func_020abcc4(spC, &data_021ec67c);
        var_r6 = 1;
        if (func_020a2a14(spC, arg0 + 0x134) != 0) {
            var_r4 = 1;
        }
    }
    new_var = arg0;
    if (var_r6 != 0) {
        func_02016c74(spC);
    }
    if (var_r4 != 0) {
        func_020b7d30(new_var + 0x134, 0x78);
        func_02002008(sp8, 1);
        func_020b8494(new_var + 0x134, 1, 0x20000021, sp8);
    } else {
        func_020b400c(sp0, &data_021ec67c);
        func_020aca90(arg0 + 0x1C, sp0, 0x40100000);
        func_020a2660(sp0);
    }
    func_ov022_022255d4(new_var);
}
