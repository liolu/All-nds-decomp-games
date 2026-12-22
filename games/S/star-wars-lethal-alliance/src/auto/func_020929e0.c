#include "m2c.h"

s32 func_020035cc();                    /* extern */
M2C_UNK func_020917e4();                            /* extern */
s32 func_02093e14();                     /* extern */
extern M2C_UNK data_020e2960;
extern s32 data_020ec368;

void *func_020929e0(void *arg0) {
    s32 var_r0;

    func_020917e4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e2960;
    M2C_FIELD(arg0, s32 *, 0x5C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 3;
    var_r0                         = func_020035cc(data_020ec368, 0x10);
    if (var_r0 != 0) {
        var_r0 = func_02093e14(var_r0, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = var_r0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    return arg0;
}
