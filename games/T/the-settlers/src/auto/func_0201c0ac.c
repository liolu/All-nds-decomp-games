#include "m2c.h"

s32 func_0201b8d0();                        /* extern */
s32 func_02022840();                         /* extern */
extern M2C_UNK data_02085874;

void *func_0201c0ac(void *arg0, s32 arg1, s16 arg2, s16 arg3, s16 arg4, u16 arg5) {
    s32 var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02085874;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, s16 *, 8)      = arg2;
    M2C_FIELD(arg0, s16 *, 0xA)    = arg3;
    M2C_FIELD(arg0, s16 *, 0xC)    = 0;
    M2C_FIELD(arg0, u16 *, 0xE)    = (u16) ((arg3 - arg2) + 1);
    var_r0                         = func_02022840(0xC);
    if (var_r0 != 0) {
        var_r0 = func_0201b8d0(var_r0, M2C_FIELD(arg0, u16 *, 0xE));
    }
    M2C_FIELD(arg0, s32 *, 0x18) = var_r0;
    M2C_FIELD(arg0, s16 *, 0x10) = arg4;
    M2C_FIELD(arg0, u16 *, 0x14) = arg5;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    return arg0;
}
