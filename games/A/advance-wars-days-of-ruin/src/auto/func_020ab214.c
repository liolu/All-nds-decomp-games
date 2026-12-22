#include "m2c.h"

extern M2C_UNK data_0215c3a0;

void func_020ab214(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), s8 *, 0xC) == 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 & 0xFF) {
        M2C_FIELD(&data_0215c3a0, s8 *, 1) = 1;
    }
}
