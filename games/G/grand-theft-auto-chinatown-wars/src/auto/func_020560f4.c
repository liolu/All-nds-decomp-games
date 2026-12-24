/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020560f4(void *arg0, s32 arg1) {
    s32 var_r1;
    void *temp_r2;
    void *temp_r4;

    temp_r2 = M2C_FIELD(arg0, void **, 0x88);
    if (temp_r2 != NULL) {
        if (arg1 != 0) {
            var_r1 = 5;
        } else {
            var_r1 = 1;
        }
        M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) (0x18 | (M2C_FIELD(temp_r2, u8 *, 0x12) & 3));
        temp_r4                        = M2C_FIELD(arg0, void **, 0x8C);
        if (temp_r4 != NULL) {
            M2C_FIELD(temp_r4, u8 *, 0x12) = (u8) ((M2C_FIELD(temp_r4, u8 *, 0x12) & 3) | ((u32) (var_r1 << 0x1C) >> 0x1A));
        }
    }
}
