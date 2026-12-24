/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
extern M2C_UNK data_021ec67c;

s32 func_ov048_02224cb8(s32 arg0) {
    s32 var_r6_2;
    s32 var_r6;
    s32 var_r4_2;
    s32 var_r4;
    s32 sp0[2];
    s32 sp8[4];

    func_020abcc4(&sp8[2], &data_021ec67c);
    var_r6 = 0;
    var_r4 = 0;
    if (func_020a74d8(&sp8[2]) != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        var_r6 = 1;
        if (func_020a6f30(sp8) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp8);
    }
    func_02016c74(&sp8[2]);
    if (var_r4 != 0) {
        var_r6_2 = 0;
        var_r4_2 = 0;
        if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
            func_020abcc4(sp0, &data_021ec67c);
            var_r6_2 = 1;
            if (func_020a6c54(sp0, arg0 + 0x1C) != 0) {
                var_r4_2 = 1;
            }
        }
        if (var_r6_2 != 0) {
            func_02016c74(sp0);
        }
        if (var_r4_2 != 0) {
            return 1;
        }
    }
    return 0;
}
