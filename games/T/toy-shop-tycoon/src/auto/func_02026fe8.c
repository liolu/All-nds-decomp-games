/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
s32 func_02005e08();
s32 func_02005e1c();
s32 func_020062dc();
void func_02005fd0();
s32 func_02005fe4();
s32 func_02006384();
void func_020062ac();
s32 func_02063778();
void func_02063b84();
s32 func_02026fe8(s8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r7;

    temp_r6 = func_02005e08(0);
    func_02005fd0(0, func_020062dc(0, func_02005e1c(0), temp_r6, 2));
    temp_r7                      = func_02005fe4(0, 0x10000, 0x10);
    temp_r6_2                    = (func_02005e1c(0) + 0xF) & ~0xF;
    temp_r1                      = (func_02005e08(0) & ~0xF) - temp_r6_2;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r1;
    temp_r6_3                    = func_02005fe4(0, temp_r1, 0x10);
    func_020062ac(0, func_02006384(0, temp_r7, temp_r7 + 0x10000));
    M2C_FIELD(arg0, s32 *, 0x10) = func_02063778(temp_r6_3, M2C_FIELD(arg0, s32 *, 0x14), 1);
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        return (s32) ((s32) (0));
    }
    func_02063b84(arg0, M2C_FIELD(arg0, s32 *, 0x10), arg1);
    return (s32) ((s32) (1));
}
