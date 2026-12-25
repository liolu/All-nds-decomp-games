/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0200438c(s32, s32, s32);
void func_0204d9d0(s32 *, s32 *, s32, u32);

void func_0204d8a0(s32 a, s32 b, s32 c, s32 d) {
    volatile u16 u;
    volatile u16 t;

    t = *(u16 *) 0x400000a;
    u = t;
    func_0204d9d0(&a, &b, c, (u32) (u << 16) >> 30);
    func_0200438c(a, b, c);
}
