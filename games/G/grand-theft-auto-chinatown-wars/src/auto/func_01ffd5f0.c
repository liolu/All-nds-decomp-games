/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ffb760();
void func_01ffd52c();
void func_01ffd5f0(s32 arg0, s32 arg1, void *arg2) {
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    (*(s32 *) sp0)           = M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(sp0, s32 *, 4) = M2C_FIELD(arg2, s32 *, 4);
    func_01ffb760((s32) sp0, (s32) spC, (s32) sp8);
    func_01ffd52c(arg0, arg1, (*(s32 *) spC), (*(s32 *) sp8));
}
