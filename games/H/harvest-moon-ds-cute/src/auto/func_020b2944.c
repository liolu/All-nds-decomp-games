#include "m2c.h"
extern const u16 data_021cfa80[];
s32 func_020b250c(s32);
s32 func_020b31a4(u16, s32);
void func_020b2818(u16, s32, s32, s32, s32);

void func_020b2944(s32 n) {
    u32 v = data_021cfa80[n];
    s32 r6, a, b;
    r6 = func_020b250c(n);
    a  = func_020b31a4(v >> 12, n);
    b  = func_020b31a4((v >> 8) & 0xf, n);
    func_020b2818(v & 0xff, 0x200, a, b, r6);
}
