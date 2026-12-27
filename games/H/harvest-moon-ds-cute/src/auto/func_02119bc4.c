/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"
extern u8 data_022cb738[];
void func_020b20d8(void *, s32, s32, u8);
void func_020b3848(void *, u32, s32);
void func_02119dd0(s32, s32, void *, void *);
static inline u32 addr(u8 e, s32 c) {
    return (e ? 0x06400000 : 0x06600000) + (c << 7);
}
void func_02119bc4(s32 a, s32 b, s32 c, s32 d, u8 e) {
    u8 pal[32];
    u32 dst = addr(e, c);
    func_02119dd0(a, b, data_022cb738, pal);
    func_020b20d8(pal, d << 5, 0x20, e);
    func_020b3848(data_022cb738, dst, 0x200);
}
