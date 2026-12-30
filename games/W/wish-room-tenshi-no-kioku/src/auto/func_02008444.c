#include "m2c.h"

void func_020bdeb0();
void func_020bde34();
void func_020bd85c();

s32 func_02008444(void) {
    volatile u32 *reg   = (volatile u32 *) 0x04001000;
    volatile u16 *reg16 = (volatile u16 *) 0x0400100E;
    u32 temp;

    func_020bdeb0(4);
    func_020bde34(8);
    func_020bd85c(3);
    *reg   = (*reg & ~0x1F00) | 0x1800;
    *reg   = (*reg & 0xFFCFFFEF) | 0x10;
    temp   = *reg16;
    temp   = temp & 0x43;
    temp   = temp | 0x84;
    temp   = temp | 0x4000;
    *reg16 = temp;
    return (s32) temp;
}
