#include "m2c.h"
typedef volatile u32 vu32;
static inline void waitDma(u32 ch) {
    vu32 *p = &((vu32 *) 0x040000B0)[ch * 3 + 2];
    while (*p & 0x80000000) {
    }
}
void func_021437d4(u32, s32);
void func_02143764(u32, s32, u32, u32);
void func_01ff8280(u32, s32, s32, u32);
void func_02144054(u32 ch, s32 a, s32 b, u32 n) {
    func_021437d4(ch, -1);
    func_02143764(ch, a, n, 0x01000000);
    if (n == 0) {
        return;
    }
    waitDma(ch);
    func_01ff8280(ch, a, b, 0xAF000001);
}
