#include "m2c.h"
extern const u16 data_021cbaf4[];
s32 func_020ca854(s32);
s32 func_020cb4f4(u16, s32);
void func_020cab90(u16, s32, s32, s32, s32);

void func_020cac54(s32 n) {
    s32 r6, a, b;
    u32 v = data_021cbaf4[n];
    r6    = func_020ca854(n) + 0x40;
    a     = func_020cb4f4(v >> 12, n);
    b     = func_020cb4f4((v >> 8) & 0xf, n);
    func_020cab90(v & 0xff, 0x1c0, a, b, r6);
}
