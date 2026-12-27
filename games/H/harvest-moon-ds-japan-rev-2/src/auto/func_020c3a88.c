#include "m2c.h"
extern const u16 data_021c2428[];
s32 func_020c3f78(s32);
s32 func_020c30fc(u16, s32);
void func_020c3b04(u16, s32, s32, s32, s32);

void func_020c3a88(s32 n) {
    s32 r6, a, b;
    u32 v = data_021c2428[n];
    r6    = func_020c3f78(n) + 0x40;
    a     = func_020c30fc(v >> 12, n);
    b     = func_020c30fc((v >> 8) & 0xf, n);
    func_020c3b04(v & 0xff, 0x1c0, a, b, r6);
}
