/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020a58ac();              /* extern */
M2C_UNK func_020a5f3c();               /* extern */
extern M2C_UNK data_020f2100;
extern M2C_UNK data_020f2180;
extern M2C_UNK func_020a5b48;

void func_020a5f74(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 var_r0;

    if (arg8 == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 2;
    }
    func_020a5f3c(var_r0, arg3, arg4);
    M2C_FIELD(&data_020f2100, s32 *, 0x7C) = arg0;
    M2C_FIELD(&data_020f2180, s32 *, 0)    = arg1;
    M2C_FIELD(&data_020f2180, s32 *, 4)    = arg2;
    M2C_FIELD(&data_020f2180, s32 *, 0x10) = arg6;
    M2C_FIELD(&data_020f2180, s32 *, 0x14) = arg7;
    M2C_FIELD(&data_020f2180, s32 *, 0x18) = arg8;
    func_020a58ac(&func_020a5b48, arg5);
}
