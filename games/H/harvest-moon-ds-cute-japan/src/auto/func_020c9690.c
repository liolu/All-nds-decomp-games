#include "m2c.h"
extern const u16 data_021eefd8[];
s32 func_020c9bcc(s32);
s32 func_020c8d54(u16, s32);
void func_020c9788(u16, s32, s32, s32, s32);

void func_020c9690(s32 n) {
    u32 v = data_021eefd8[n];
    s32 r6, a, b;
    r6 = func_020c9bcc(n);
    a  = func_020c8d54(v >> 12, n);
    b  = func_020c8d54((v >> 8) & 0xf, n);
    func_020c9788(v & 0xff, 0x200, a, b, r6);
}
