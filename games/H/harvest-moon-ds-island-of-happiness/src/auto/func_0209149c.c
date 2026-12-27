#include "m2c.h"

M2C_UNK func_02067d40();                      /* extern */
extern M2C_UNK data_020d7948;

void *func_0209149c(void *arg0) {
    s32 var_r4;
    void *var_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d7948;
    var_r4                         = 0;
    M2C_FIELD(arg0, s8 *, 0x28)    = 0;
    M2C_FIELD(arg0, s8 *, 0x29)    = 0;
    M2C_FIELD(arg0, s8 *, 0xEA)    = 0;
    var_r5                         = arg0 + 0x2C;
    do {
        func_02067d40(var_r5);
        var_r4 += 1;
        var_r5 += 0xC;
    } while (var_r4 < 4);
    return arg0;
}
