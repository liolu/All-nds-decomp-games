#include "m2c.h"
extern const u16 data_021c4028[];
s32 func_020c5248(s32);
s32 func_020c43d0(u16, s32);
void func_020c4e04(u16, s32, s32, s32, s32);

void func_020c4d0c(s32 n) {
    u32 v = data_021c4028[n];
    s32 r6, a, b;
    r6 = func_020c5248(n);
    a  = func_020c43d0(v >> 12, n);
    b  = func_020c43d0((v >> 8) & 0xf, n);
    func_020c4e04(v & 0xff, 0x200, a, b, r6);
}
