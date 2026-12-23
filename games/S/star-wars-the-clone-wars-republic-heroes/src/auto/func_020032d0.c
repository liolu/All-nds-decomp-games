/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020032d0(void *arg0, s32 arg1) {
    s32 var_r1;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x7C);
    if (arg1 != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        M2C_FIELD(temp_r0, u8 *, 0xCF) = (u8) (0x80 | M2C_FIELD(temp_r0, u8 *, 0xCF));
        return;
    }
    M2C_FIELD(temp_r0, u8 *, 0xCF) = (u8) (M2C_FIELD(temp_r0, u8 *, 0xCF) & ~0x80);
}
