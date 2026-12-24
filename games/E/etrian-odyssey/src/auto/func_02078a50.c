#include "m2c.h"

s32 func_0204bf08(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern void *data_020f0fb0;

void func_02078a50(void *arg0) {
    void *var_r4;

    var_r4 = arg0;
    if (data_020f0fb0 == NULL) {
        data_020f0fb0 = var_r4;
    } else {
        var_r4 = data_020f0fb0;
    }
    M2C_FIELD(var_r4, s16 *, 0)     = 0;
    M2C_FIELD(var_r4, s16 *, 2)     = 0;
    M2C_FIELD(var_r4, s8 *, 4)      = 4;
    M2C_FIELD(var_r4, s8 *, 5)      = 4;
    M2C_FIELD(var_r4, s32 *, 8)     = 0;
    M2C_FIELD(var_r4, s32 *, 0x54)  = func_0204bf08(4, 4, 1);
    M2C_FIELD(var_r4, s8 *, 0x104)  = 0;
    M2C_FIELD(var_r4, s32 *, 0x108) = 0;
    M2C_FIELD(var_r4, s32 *, 0x10C) = 6;
    M2C_FIELD(var_r4, s32 *, 0x114) = 1;
    M2C_FIELD(var_r4, s32 *, 0x118) = 0;
}
