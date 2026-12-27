#include "m2c.h"

void func_020aea90(void *arg0) {
    s16 var_r1;
    s32 temp_r1;
    void *temp_r2;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x98) + 1;
    M2C_FIELD(arg0, s32 *, 0x98) = temp_r1;
    if (temp_r1 < 8) {
        return;
    }
    temp_r2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), void **, 0x10), void **, 0x10);
    var_r1  = M2C_FIELD(temp_r2, s16 *, 0x1C) + 1;
    if ((s32) var_r1 > 0x12C) {
        var_r1 -= 0x15C;
    }
    M2C_FIELD(temp_r2, s16 *, 0x1C) = var_r1;
    M2C_FIELD(arg0, s32 *, 0x98)    = 0;
}
