#include "m2c.h"

void func_020bdc68(void *arg0) {
    s16 var_r1;
    s32 temp_r1;
    void *temp_r2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xF4);
    if (temp_r1 == 0) {
        temp_r2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), void **, 0x10), void **, 0x10);
        var_r1  = M2C_FIELD(temp_r2, s16 *, 0x1C) + 1;
        if ((s32) var_r1 > 0x12C) {
            var_r1 -= 0x15C;
        }
        M2C_FIELD(temp_r2, s16 *, 0x1C) = var_r1;
        M2C_FIELD(arg0, s32 *, 0xF4)    = 8;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xF4) = (s32) (temp_r1 - 1);
}
