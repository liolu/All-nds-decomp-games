/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff8470();
s32 func_ov183_0223578c(s32 arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s32 sp4[3];
    s32 sp0[1];

    (*(s32 *) sp0) = *arg1;
    func_01ff8470((s32) sp4, arg0, (s32) sp0, arg3);
    M2C_FIELD(arg0, s32 *, 0) = (*(s32 *) sp4);
    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(sp4, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = M2C_FIELD(sp4, s32 *, 8);
    return arg0;
}
