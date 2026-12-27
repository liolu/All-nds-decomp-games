#include "m2c.h"
void func_02004270(s32, s32, s32 *, s32);
s32 func_020c0260(s32);
void func_02006454(void *arg0) {
    s32 sp0[5];

    if (func_020c0260(0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x12) == 0) {
        return;
    }
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1F00;
    sp0[0]                       = 0;
    func_02004270(M2C_FIELD(arg0, s32 *, 8), 0x2C, sp0, 0);
}
