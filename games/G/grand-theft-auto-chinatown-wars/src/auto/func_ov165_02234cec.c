/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007778(); /* extern */
M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_0200c4d0();                    /* extern */
extern M2C_UNK data_027e0118;

void func_ov165_02234cec(s32 *arg0, s32 arg1) {
    s32 var_r0;

    if (arg1 != 0) {
        var_r0 = func_02007778(&data_027e0118, arg1, 0, 0, 0, 0, 0, 1, 4, 0, 0);
    } else {
        var_r0 = 0;
    }
    *arg0 = var_r0;
    func_0200c420(var_r0, 0);
    func_0200c4d0(*arg0, 0);
}
