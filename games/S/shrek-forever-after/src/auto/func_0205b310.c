/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0205b310(void *arg0, s16 *arg1) {
    s32 temp_r2;
    s32 temp_r4;
    void *temp_r2_2;
    void *temp_r4_2;

    M2C_FIELD(arg0, s16 *, 0xC8) = (s16) *arg1;
    temp_r4                      = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r4 != 0) {
        temp_r4_2                      = temp_r4 + 0x18;
        M2C_FIELD(temp_r4_2, s8 *, 7)  = 1;
        M2C_FIELD(temp_r4_2, s16 *, 2) = (s16) *arg1;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_r2 != 0) {
        temp_r2_2                      = temp_r2 + 0x18;
        M2C_FIELD(temp_r2_2, s8 *, 7)  = 1;
        M2C_FIELD(temp_r2_2, s16 *, 2) = (s16) *arg1;
    }
}
