/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0206eb8c(void *arg0, void *arg1) {
    s32 temp_r2;
    void *temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r2 != 0) {
        temp_r2_2                       = temp_r2 + 8;
        M2C_FIELD(temp_r2_2, u8 *, 0xC) = (u8) M2C_FIELD(arg1, u8 *, 0);
        M2C_FIELD(temp_r2_2, u8 *, 0xD) = (u8) M2C_FIELD(arg1, u8 *, 1);
        M2C_FIELD(temp_r2_2, u8 *, 0xE) = (u8) M2C_FIELD(arg1, u8 *, 2);
        M2C_FIELD(temp_r2_2, u8 *, 0xF) = (u8) M2C_FIELD(arg1, u8 *, 3);
    }
}
