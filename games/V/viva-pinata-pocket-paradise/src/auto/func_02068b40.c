/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02068c6c(); /* extern */
extern M2C_UNK data_0209d1e8;
extern s32 data_027e00d0;

void func_02068b40(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 == 0) {
        var_r1 = data_027e00d0;
    }
    func_02068c6c(2, arg0, &data_0209d1e8, 0x21, var_r1, arg2, arg3, arg4, arg5, arg6, arg7);
}
