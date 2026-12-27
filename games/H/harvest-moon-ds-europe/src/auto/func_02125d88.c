/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"
extern u8 data_022bc94c[];
void func_020bf574(void *, s32, s32, u8);
void func_020c0cb8(void *, u32, s32);
void func_02125f94(s32, s32, void *, void *);
static inline u32 addr(u8 e, s32 c) {
    return (e ? 0x06400000 : 0x06600000) + (c << 7);
}
void func_02125d88(s32 a, s32 b, s32 c, s32 d, u8 e) {
    u8 pal[32];
    u32 dst = addr(e, c);
    func_02125f94(a, b, data_022bc94c, pal);
    func_020bf574(pal, d << 5, 0x20, e);
    func_020c0cb8(data_022bc94c, dst, 0x200);
}
