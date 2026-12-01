#include "m2c.h"
extern void func_020219b0(u32);
extern void func_02022290(s32, s32, s32);
void func_0202cd40(void) {
    volatile u32 *r;
    func_020219b0(5);
    r  = (volatile u32 *) 0x4001000;
    *r = *r & ~0x1F00;
    func_02022290(0, 0, 2);
}
