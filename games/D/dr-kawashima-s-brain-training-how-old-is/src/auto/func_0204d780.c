/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020043ec(s32, s32, u32);
void func_0204d9d0(s32 *, s32 *, u32, u32);

void func_0204d780(s32 p0, s32 p1, u32 arg2, ...) {
    // volatile: the target stores each u16 copy to the stack and reloads it (strh/ldrh pairs); volatile keeps those stack
    // round-trips.
    volatile u16 x0;
    volatile u16 x2;

    x2 = *(volatile u16 *) 0x04001008;
    x0 = x2;
    func_0204d9d0(&p0, &p1, arg2, (u32) (x0 << 0x10) >> 0x1E);
    func_020043ec(p0, p1, arg2);
}
