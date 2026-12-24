/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020d1d88();
void func_020d1b1c(s32 arg0, void *arg1, s32 arg2, s32 arg3, u16 arg4) {
    s32 sp4[3];

    (*(s32 *) sp4)           = M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(sp4, s32 *, 4) = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(sp4, s32 *, 8) = M2C_FIELD(arg1, s32 *, 8);
    func_020d1d88(arg0, (s32) sp4, arg2, arg3, (s32) arg4);
}
