#include "m2c.h"
extern const u16 data_021cfa80[];
s32 func_020b24dc(s32);
s32 func_020b317c(u16, s32);
void func_020b2818(u16, s32, s32, s32, s32);

void func_020b28dc(s32 n) {
    s32 r6, a, b;
    u32 v = data_021cfa80[n];
    r6    = func_020b24dc(n) + 0x40;
    a     = func_020b317c(v >> 12, n);
    b     = func_020b317c((v >> 8) & 0xf, n);
    func_020b2818(v & 0xff, 0x1c0, a, b, r6);
}
