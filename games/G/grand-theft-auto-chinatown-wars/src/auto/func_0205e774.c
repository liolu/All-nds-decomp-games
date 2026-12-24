/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0205e774(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r1;
    void *temp_r3;
    void *temp_r3_2;

    if (arg1 != -1) {
        temp_r3 = M2C_FIELD((arg0 + (arg1 * 0x10)), void **, 0x1C);
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, u8 *, 0x12) = (u8) ((M2C_FIELD(temp_r3, u8 *, 0x12) & 3) | ((u32) (arg2 << 0x1C) >> 0x1A));
            return;
        }
    }
    if (arg1 == -1) {
        temp_r1 = M2C_FIELD(arg0, void **, 0x14);
        if (temp_r1 != NULL) {
            M2C_FIELD(temp_r1, u8 *, 0x12) = (u8) ((M2C_FIELD(temp_r1, u8 *, 0x12) & 3) | ((u32) (arg2 << 0x1C) >> 0x1A));
        }
        temp_r3_2 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x674) * 0x10)), void **, 0x1C);
        if (temp_r3_2 != NULL) {
            M2C_FIELD(temp_r3_2, u8 *, 0x12) = (u8) ((M2C_FIELD(temp_r3_2, u8 *, 0x12) & 3) | ((u32) (arg2 << 0x1C) >> 0x1A));
        }
    }
}
