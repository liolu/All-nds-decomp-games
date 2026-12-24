#include "m2c.h"

s32 func_0204d99c();                                /* extern */
extern M2C_UNK func_0204e4d8;
extern M2C_UNK func_0204e61c;
extern M2C_UNK func_0204e8c8;
extern M2C_UNK func_0204ea54;
extern M2C_UNK func_0204eb64;
extern M2C_UNK func_0204ecf8;

void func_0204e348(void *arg0) {
    M2C_UNK *var_r0;

    M2C_FIELD(arg0, s32 *, 0)         = 0x4C;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_0204e8c8;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_0204e61c;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_0204ea54;
    if (func_0204d99c() != 0) {
        var_r0 = &func_0204eb64;
    } else {
        var_r0 = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = var_r0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_0204ecf8;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_0204e4d8;
}
