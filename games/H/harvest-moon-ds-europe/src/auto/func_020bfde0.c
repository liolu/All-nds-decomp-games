#include "m2c.h"
extern const u16 data_021c0ef4[];
s32 func_020bf9a8(s32);
s32 func_020c0640(u16, s32);
void func_020bfcb4(u16, s32, s32, s32, s32);

void func_020bfde0(s32 n) {
    u32 v = data_021c0ef4[n];
    s32 r6, a, b;
    r6 = func_020bf9a8(n);
    a  = func_020c0640(v >> 12, n);
    b  = func_020c0640((v >> 8) & 0xf, n);
    func_020bfcb4(v & 0xff, 0x200, a, b, r6);
}
