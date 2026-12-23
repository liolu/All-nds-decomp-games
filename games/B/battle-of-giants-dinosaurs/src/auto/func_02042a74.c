/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK func_020425fc;
extern M2C_UNK func_0204260c;

s32 func_02042a74(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK *arg6, M2C_UNK *arg7) {
    M2C_UNK *var_r1;
    M2C_UNK *var_r1_2;

    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = arg3;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x38) = arg5;
    M2C_FIELD(arg0, s32 *, 0x40) = arg4;
    M2C_FIELD(arg0, s32 *, 0x34) = arg4;
    var_r1                       = arg6;
    if (var_r1 == NULL) {
        var_r1 = &func_020425fc;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x48) = var_r1;
    var_r1_2                          = arg7;
    if (var_r1_2 == NULL) {
        var_r1_2 = &func_0204260c;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = var_r1_2;
    M2C_FIELD(arg0, M2C_UNK **, 0x50) = (M2C_UNK *) M2C_FIELD(arg0, M2C_UNK **, 0x48);
    M2C_FIELD(arg0, s32 *, 0x44)      = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)      = (s32) (2 | M2C_FIELD(arg0, s32 *, 0x1C));
    return 1;
}
