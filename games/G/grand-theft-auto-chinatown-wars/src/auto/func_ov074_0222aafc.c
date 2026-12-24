/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a7004(); /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020b780c();                             /* extern */
M2C_UNK func_020b7d30();                    /* extern */
extern M2C_UNK data_021ec67c;

void func_ov074_0222aafc(s32 arg0, s32 arg1) {
    s32 var_r0;

    func_020a7004(&data_021ec67c, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (arg1 != 0) {
            var_r0 = func_020b780c(0x28);
        } else {
            var_r0 = func_020b780c(0x32);
        }
        func_020b7d30(arg0 + 0x1C, var_r0);
    }
}
