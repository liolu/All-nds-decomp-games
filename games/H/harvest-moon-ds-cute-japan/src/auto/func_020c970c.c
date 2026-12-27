#include "m2c.h"
extern const u16 data_021eefd8[];
s32 func_020c9bfc(s32);
s32 func_020c8d80(u16, s32);
void func_020c9788(u16, s32, s32, s32, s32);

void func_020c970c(s32 n) {
    s32 r6, a, b;
    u32 v = data_021eefd8[n];
    r6    = func_020c9bfc(n) + 0x40;
    a     = func_020c8d80(v >> 12, n);
    b     = func_020c8d80((v >> 8) & 0xf, n);
    func_020c9788(v & 0xff, 0x1c0, a, b, r6);
}
