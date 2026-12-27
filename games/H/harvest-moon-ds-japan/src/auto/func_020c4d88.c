#include "m2c.h"
extern const u16 data_021c4028[];
s32 func_020c5278(s32);
s32 func_020c43fc(u16, s32);
void func_020c4e04(u16, s32, s32, s32, s32);

void func_020c4d88(s32 n) {
    s32 r6, a, b;
    u32 v = data_021c4028[n];
    r6    = func_020c5278(n) + 0x40;
    a     = func_020c43fc(v >> 12, n);
    b     = func_020c43fc((v >> 8) & 0xf, n);
    func_020c4e04(v & 0xff, 0x1c0, a, b, r6);
}
