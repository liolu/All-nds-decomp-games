#include "m2c.h"

s32 func_0205f644(M2C_UNK *);                       /* extern */
extern M2C_UNK data_020c3f44;

void func_0200324c(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    if (func_0205f644(&data_020c3f44) != -1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = arg2;
    M2C_FIELD(arg0, s32 *, 0x2C) = 2;
}
