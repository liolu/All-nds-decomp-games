#include "m2c.h"
s32 func_02143e7c(void);
void func_02143e90(s32);
void func_01ff8270(u32, volatile u32 *, void *, u32);
void func_02143ff4(u32 ch, void *dst, u32 data, u32 size) {
    volatile u32 *cnt;
    s32 e;
    if (size == 0) {
        return;
    }
    cnt = (volatile u32 *) (0x040000B0 + (ch * 3 + 2) * 4);
    while (*cnt & 0x80000000) {
    }
    e                                       = func_02143e7c();
    *(volatile u32 *) (0x040000E0 + ch * 4) = data;
    func_01ff8270(ch, (volatile u32 *) (0x040000E0 + ch * 4), dst, (size >> 2) | 0x85000000);
    func_02143e90(e);
    while (*cnt & 0x80000000) {
    }
}
