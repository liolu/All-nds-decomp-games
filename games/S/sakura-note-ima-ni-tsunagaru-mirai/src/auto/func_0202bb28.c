#include "m2c.h"

M2C_UNK func_0202d3dc();                      /* extern */
extern M2C_UNK data_020936f8;

void *func_0202bb28(void *arg0) {
    s32 var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020936f8;
    if (M2C_FIELD(arg0, s32 *, 0x10) & 0x10) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_0202d3dc(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x54) = 5;
    return arg0;
}
