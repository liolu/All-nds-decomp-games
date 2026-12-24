#include "m2c.h"

s32 func_0204d99c();                                /* extern */
extern M2C_UNK func_0204cb40;
extern M2C_UNK func_0204cc38;
extern M2C_UNK func_0204cc74;
extern M2C_UNK func_0204cd98;
extern M2C_UNK func_0204cdf4;
extern M2C_UNK func_0204cf64;

void func_0204c830(void *arg0) {
    M2C_UNK *var_r0;

    M2C_FIELD(arg0, s32 *, 0)         = 0x4C;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_0204cc74;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_0204cc38;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_0204cd98;
    if (func_0204d99c() != 0) {
        var_r0 = &func_0204cdf4;
    } else {
        var_r0 = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = var_r0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_0204cf64;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_0204cb40;
}
