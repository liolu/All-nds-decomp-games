/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2a14();                  /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_020b40f4();                             /* extern */
extern M2C_UNK data_021ec67c;

s32 func_ov108_0222adb0(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r5;

    if (func_020a74d8(arg0 + 0x48) == 0) {
        return 1;
    }
    if ((func_020b40f4(arg0 + 0x48) > 0x14A) || (func_020b40f4(arg0 + 0x48) < 0x1E)) {
        return 1;
    }
    if ((func_020b40f4(arg0 + 0x48) > 0x96) && (func_020b40f4(arg0 + 0x48) < 0xD2)) {
        return 1;
    }
    func_020abcc4(sp8, &data_021ec67c);
    if (func_020a74d8(sp8) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c74(sp8);
    if (var_r5 != 0) {
        return 1;
    }
    func_020abcc4(sp0, &data_021ec67c);
    temp_r4 = func_020a2a14(sp0, arg0 + 0x48);
    func_02016c74(sp0);
    return temp_r4;
}
