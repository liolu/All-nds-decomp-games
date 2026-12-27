#include "m2c.h"
void func_02004614(s32, s32, s32 *, s32);
s32 func_020c5ed4(s32);
void func_02006900(void *arg0) {
    s32 sp0[5];

    if (func_020c5ed4(0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x12) == 0) {
        return;
    }
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1F00;
    sp0[0]                       = 0;
    func_02004614(M2C_FIELD(arg0, s32 *, 8), 0x2C, sp0, 0);
}
