#include "m2c.h"

void func_0203903c(void *arg0) {
    u16 temp_r1;
    void *temp_r2;

    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s8 *, 0x4D)  = 0;
    temp_r2                      = M2C_FIELD(arg0, void **, 0x38);
    temp_r1                      = M2C_FIELD(temp_r2, u16 *, 0xE);
    if (temp_r1 == (M2C_FIELD(arg0, u16 *, 0x44) + 1)) {
        M2C_FIELD(temp_r2, u16 *, 0xE) = (u16) (temp_r1 - 1);
    }
}
