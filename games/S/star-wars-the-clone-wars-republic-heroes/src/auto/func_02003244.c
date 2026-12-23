/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02003244(void *arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x7C);
    if (arg1 != 0) {
        M2C_FIELD(temp_r0, u8 *, 0xCF) = (u8) (0x20 | M2C_FIELD(temp_r0, u8 *, 0xCF));
        return;
    }
    M2C_FIELD(temp_r0, u8 *, 0xCF) = (u8) (M2C_FIELD(temp_r0, u8 *, 0xCF) & ~0x20);
}
