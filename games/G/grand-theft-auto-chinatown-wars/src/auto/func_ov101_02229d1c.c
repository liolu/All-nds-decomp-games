/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2b10();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
extern M2C_UNK data_021ec67c;

s32 func_ov101_02229d1c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;

    func_020abcc4(sp8, &data_021ec67c);
    if (func_020a74d8(sp8) == 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02016c74(sp8);
    if (var_r4 != 0) {
        return 0;
    }
    func_020abcc4(sp0, &data_021ec67c);
    if (func_020a2b10(sp0) == 0) {
        var_r4_2 = 1;
    } else {
        var_r4_2 = 0;
    }
    if (var_r4_2 == func_020a2b10(arg0 + 0x1F4)) {
        var_r4_3 = 1;
    } else {
        var_r4_3 = 0;
    }
    func_02016c74(sp0);
    if (var_r4_3 == 0) {
        return 1;
    }
    return 0;
}
