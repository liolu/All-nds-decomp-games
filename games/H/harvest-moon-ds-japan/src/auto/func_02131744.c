/* compiler: 1.2/b56 -O2,p */
#include "m2c.h"
extern u8 data_022bfba4[];
void func_020c5650(void *, s32, s32, u8);
void func_020c62ac(void *, u32, s32);
void func_021312bc(s32, s32, void *, void *);
static inline u32 addr(u8 e, s32 c) {
    return (e ? 0x06400000 : 0x06600000) + (c << 7);
}
void func_02131744(s32 a, s32 b, s32 c, s32 d, u8 e) {
    u8 pal[32];
    u32 dst = addr(e, c);
    func_021312bc(a, b, data_022bfba4, pal);
    func_020c5650(pal, d << 5, 0x20, e);
    func_020c62ac(data_022bfba4, dst, 0x200);
}
