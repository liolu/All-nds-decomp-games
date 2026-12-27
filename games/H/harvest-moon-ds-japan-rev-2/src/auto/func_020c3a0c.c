#include "m2c.h"
extern const u16 data_021c2428[];
s32 func_020c3f48(s32);
s32 func_020c30d0(u16, s32);
void func_020c3b04(u16, s32, s32, s32, s32);

void func_020c3a0c(s32 n) {
    u32 v = data_021c2428[n];
    s32 r6, a, b;
    r6 = func_020c3f48(n);
    a  = func_020c30d0(v >> 12, n);
    b  = func_020c30d0((v >> 8) & 0xf, n);
    func_020c3b04(v & 0xff, 0x200, a, b, r6);
}
