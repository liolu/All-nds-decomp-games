#include "m2c.h"

void func_020bfc68();
void func_020bfbec();
void func_020bfb60();
void func_020bf614();

void func_02008300(s32 *arg0) {
    volatile u32 *reg  = (volatile u32 *) 0x04001000;
    volatile u16 *regh = (volatile u16 *) 0x04001000;
    s32 r1;
    s32 r2;
    u32 r3;

    func_020bfc68(4);
    func_020bfbec(0x100);
    func_020bfb60(0x80);
    func_020bf614(5);
    r3       = *reg;
    r3       = r3 & ~0x1F00;
    r3       = r3 | 0x1E00;
    *reg     = r3;
    r3       = *reg;
    r2       = 0x4110 - 0x10C;
    r3       = r3 & 0xFFCFFFEF;
    r3       = r3 | 0x10;
    *reg     = r3;
    r3       = regh[5];
    r1       = (s32) 0xFFCFFFEF >> 22;
    r3       = r3 & 0x43;
    r3       = r3 | 0x21C;
    regh[5]  = r3;
    r3       = regh[6];
    r3       = r3 & 0x43;
    r3       = r3 | 0x110;
    r3       = r3 | 0x4000;
    regh[6]  = r3;
    r3       = regh[7];
    r3       = r3 & 0x43;
    r2       = r3 | r2;
    regh[7]  = r2;
    arg0[15] = r1;
}
