/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_020b7ae0();                       /* extern */
extern M2C_UNK data_021ec67c;

s32 func_ov078_02223924(void) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r5;

    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020abcc4(sp8, &data_021ec67c);
        var_r4 = 0;
        var_r5 = 0;
        if (func_020a74d8(sp8) != 0) {
            func_020abcc4(sp0, &data_021ec67c);
            var_r4 = 1;
            if (func_020b7ae0(sp0) > 1) {
                var_r5 = 1;
            }
        }
        if (var_r4 != 0) {
            func_02016c74(sp0);
        }
        func_02016c74(sp8);
        if (var_r5 != 0) {
            return 1;
        }
    }
    return 0;
}
