#include "m2c.h"
extern const u16 data_021cbaf4[];
s32 func_020ca884(s32);
s32 func_020cb51c(u16, s32);
void func_020cab90(u16, s32, s32, s32, s32);

void func_020cacbc(s32 n) {
    u32 v = data_021cbaf4[n];
    s32 r6, a, b;
    r6 = func_020ca884(n);
    a  = func_020cb51c(v >> 12, n);
    b  = func_020cb51c((v >> 8) & 0xf, n);
    func_020cab90(v & 0xff, 0x200, a, b, r6);
}
