/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_020587ec();
s32 func_02009348();
void func_02058db8();
void func_02058dcc();

void func_02058e2c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4;
    s32 sp0;
    s32 dy;
    s32 r8;
    s32 r4;

    func_020587ec(arg0, &sp4, &sp0);
    dy = arg2 - sp0;
    r4 = arg3 << 12;
    r8 = func_02009348(arg1 - sp4, r4);
    r4 = func_02009348(dy, r4);
    func_02058db8(arg0, arg1, r8);
    func_02058dcc(arg0, arg2, r4);
}
