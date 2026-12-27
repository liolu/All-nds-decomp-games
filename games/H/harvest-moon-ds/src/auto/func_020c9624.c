#include "m2c.h"
extern const u16 data_021ce530[];
s32 func_020c9224(s32);
s32 func_020c9ec4(u16, s32);
void func_020c9560(u16, s32, s32, s32, s32);

void func_020c9624(s32 n) {
    s32 r6, a, b;
    u32 v = data_021ce530[n];
    r6    = func_020c9224(n) + 0x40;
    a     = func_020c9ec4(v >> 12, n);
    b     = func_020c9ec4((v >> 8) & 0xf, n);
    func_020c9560(v & 0xff, 0x1c0, a, b, r6);
}
