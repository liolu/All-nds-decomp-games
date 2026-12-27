#include "m2c.h"
extern const u16 data_021ce530[];
s32 func_020c9254(s32);
s32 func_020c9eec(u16, s32);
void func_020c9560(u16, s32, s32, s32, s32);

void func_020c968c(s32 n) {
    u32 v = data_021ce530[n];
    s32 r6, a, b;
    r6 = func_020c9254(n);
    a  = func_020c9eec(v >> 12, n);
    b  = func_020c9eec((v >> 8) & 0xf, n);
    func_020c9560(v & 0xff, 0x200, a, b, r6);
}
