#include "m2c.h"
extern const u16 data_021c0ef4[];
s32 func_020bf978(s32);
s32 func_020c0618(u16, s32);
void func_020bfcb4(u16, s32, s32, s32, s32);

void func_020bfd78(s32 n) {
    s32 r6, a, b;
    u32 v = data_021c0ef4[n];
    r6    = func_020bf978(n) + 0x40;
    a     = func_020c0618(v >> 12, n);
    b     = func_020c0618((v >> 8) & 0xf, n);
    func_020bfcb4(v & 0xff, 0x1c0, a, b, r6);
}
