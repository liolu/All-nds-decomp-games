#include "m2c.h"

s32 func_0204d99c();                                /* extern */
extern M2C_UNK func_020b3fe0;
extern M2C_UNK func_020b41b8;
extern M2C_UNK func_020b4214;
extern M2C_UNK func_020b42e0;
extern M2C_UNK func_020b4438;
extern M2C_UNK func_020b4578;

void func_020b3e8c(void *arg0) {
    M2C_UNK *var_r0;

    M2C_FIELD(arg0, s32 *, 0)         = 0x4C;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_020b4214;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_020b41b8;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_020b42e0;
    if (func_0204d99c() != 0) {
        var_r0 = &func_020b4438;
    } else {
        var_r0 = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = var_r0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_020b4578;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_020b3fe0;
}
