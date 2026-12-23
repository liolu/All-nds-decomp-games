#include "m2c.h"

void func_ov002_020d4878(void *arg0, s8 arg1) {
    u16 temp_r0_2;
    void *temp_r0;
    void *temp_r2;

    temp_r0 = M2C_FIELD(arg0, void **, 0x148);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r2                        = M2C_FIELD(temp_r0, void **, 0x20);
    M2C_FIELD(temp_r2, s8 *, 0x7A) = arg1;
    temp_r0_2                      = M2C_FIELD(temp_r2, u16 *, 0x1C);
    if (arg1 & 0xFF) {
        M2C_FIELD(temp_r2, u16 *, 0x1C) = (u16) (temp_r0_2 & ~1);
        return;
    }
    M2C_FIELD(temp_r2, u16 *, 0x1C) = (u16) (temp_r0_2 | 1);
}
