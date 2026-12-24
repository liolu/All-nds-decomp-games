#include "m2c.h"

s32 func_0204d99c();                                /* extern */
extern M2C_UNK func_0204dac0;
extern M2C_UNK func_0204dbac;
extern M2C_UNK func_0204dc34;
extern M2C_UNK func_0204dd5c;
extern M2C_UNK func_0204debc;
extern M2C_UNK func_0204dffc;

void func_0204da50(void *arg0) {
    M2C_UNK *var_r0;

    M2C_FIELD(arg0, s32 *, 0)         = 0x4C;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_0204dc34;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_0204dbac;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_0204dd5c;
    if (func_0204d99c() != 0) {
        var_r0 = &func_0204debc;
    } else {
        var_r0 = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = var_r0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_0204dffc;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_0204dac0;
}
