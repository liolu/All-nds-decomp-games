#include "m2c.h"

void *func_0201f520();                              /* extern */

void func_0202469c(s32 arg0, s32 arg1) {
    s32 temp_r0_2;
    void *temp_r0;
    void *temp_r1;

    temp_r0                          = func_0201f520();
    temp_r1                          = M2C_FIELD(temp_r0, void **, 0xC);
    M2C_FIELD(temp_r1, s32 *, 0x1B0) = arg1;
    temp_r0_2                        = (M2C_FIELD(temp_r0, u8 *, 6) * 8) - 1;
    if (arg1 > temp_r0_2) {
        M2C_FIELD(temp_r1, s32 *, 0x1B0) = temp_r0_2;
    }
}
