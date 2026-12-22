#include "m2c.h"

M2C_UNK func_0202caa0();                            /* extern */
extern M2C_UNK data_02095218;

void *func_02041758(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 var_r1;

    func_0202caa0();
    var_r1                         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02095218;
loop_1:
    if (arg1 & (1 << var_r1)) {
        M2C_FIELD(arg0, s32 *, 0x1C) = var_r1;
    } else {
        var_r1 += 1;
        if (var_r1 < 4) {
            goto loop_1;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    M2C_FIELD(arg0, s32 *, 0x24) = arg3;
    M2C_FIELD(arg0, s32 *, 0x28) = arg4;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg5;
    return arg0;
}
