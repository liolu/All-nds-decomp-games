/* compiler: 1.2/b56 -O2,p */
#include "m2c.h"
extern u8 data_022bdfa4[];
void func_020c4350(void *, s32, s32, u8);
void func_020c4f74(void *, u32, s32);
void func_0212f554(s32, s32, void *, void *);
static inline u32 addr(u8 e, s32 c) {
    return (e ? 0x06400000 : 0x06600000) + (c << 7);
}
void func_0212f9dc(s32 a, s32 b, s32 c, s32 d, u8 e) {
    u8 pal[32];
    u32 dst = addr(e, c);
    func_0212f554(a, b, data_022bdfa4, pal);
    func_020c4350(pal, d << 5, 0x20, e);
    func_020c4f74(data_022bdfa4, dst, 0x200);
}
