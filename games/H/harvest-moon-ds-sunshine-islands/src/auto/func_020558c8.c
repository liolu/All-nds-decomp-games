#include "m2c.h"

M2C_UNK func_02090f28();                      /* extern */
extern M2C_UNK data_020bf9cc;

void *func_020558c8(void *arg0) {
    s32 var_r4;
    void *var_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bf9cc;
    var_r4                         = 0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s8 *, 0x28)    = 0;
    M2C_FIELD(arg0, s8 *, 0x30)    = 0;
    M2C_FIELD(arg0, s8 *, 0xF2)    = 0;
    var_r5                         = arg0 + 0x32;
    do {
        func_02090f28(var_r5);
        var_r4 += 1;
        var_r5 += 0xC;
    } while (var_r4 < 4);
    return arg0;
}
