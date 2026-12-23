/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

void func_0206ade4(void *arg0, void *arg1) {
    s32 var_r2;
    u8 *var_r1;
    u8 *var_r3;
    u8 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x238) = 1;
    M2C_FIELD(arg0, u16 *, 0x23C) = (u16) M2C_FIELD(arg1, u16 *, 0);
    M2C_FIELD(arg0, u16 *, 0x23E) = (u16) M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(arg0, u16 *, 0x240) = (u16) M2C_FIELD(arg1, u16 *, 4);
    M2C_FIELD(arg0, u16 *, 0x242) = (u16) M2C_FIELD(arg1, u16 *, 6);
    var_r1                        = arg1 + 8;
    var_r3                        = arg0 + 0x244;
    var_r2                        = 0xF8;
    do {
        temp_r0 = *var_r1;
        var_r1 += 1;
        *var_r3 = temp_r0;
        var_r3 += 1;
        var_r2 -= 1;
    } while (var_r2 != 0);
}
