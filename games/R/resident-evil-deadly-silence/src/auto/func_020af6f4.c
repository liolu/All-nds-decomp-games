/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

static inline u32 GetVisibleWnd(void) {
    return (*(volatile u32 *) 0x4000000 & 0x1F00) >> 8;
}

static inline void SetVisibleWnd(u32 mask) {
    *(volatile u32 *) 0x4000000 = (*(volatile u32 *) 0x4000000 & ~0x1F00) | (mask << 8);
}

void func_0200fa84(u16, s32);
void func_0200fa10(s32, s32);
void func_0200f9b8(s32, s32, u16, s32);

void func_020af6f4(s32 mask, s32 left, s32 top) {
    *(volatile u32 *) 0x4000000 &= ~0xE000;
    func_0200fa84(mask | 1, 1);
    func_0200fa10(0x1E, 1);
    SetVisibleWnd(GetVisibleWnd() & ~1);
    func_0200f9b8(left, top, 0x100 - left, top);
}
