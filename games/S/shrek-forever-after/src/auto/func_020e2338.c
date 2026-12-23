/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020e1c60();              /* extern */
M2C_UNK func_020e2300();               /* extern */
extern M2C_UNK data_0214ba40;
extern M2C_UNK data_0214bac0;
extern M2C_UNK func_020e1f0c;

void func_020e2338(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 var_r0;

    if (arg8 == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 2;
    }
    func_020e2300(var_r0, arg3, arg4);
    M2C_FIELD(&data_0214ba40, s32 *, 0x7C) = arg0;
    M2C_FIELD(&data_0214bac0, s32 *, 0)    = arg1;
    M2C_FIELD(&data_0214bac0, s32 *, 4)    = arg2;
    M2C_FIELD(&data_0214bac0, s32 *, 0x10) = arg6;
    M2C_FIELD(&data_0214bac0, s32 *, 0x14) = arg7;
    M2C_FIELD(&data_0214bac0, s32 *, 0x18) = arg8;
    func_020e1c60(&func_020e1f0c, arg5);
}
