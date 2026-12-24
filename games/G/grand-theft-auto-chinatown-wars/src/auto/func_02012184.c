/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02016460();
void func_02012184(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 sp0[3];

    (*(s32 *) sp0)           = M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(sp0, s32 *, 4) = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(sp0, s32 *, 8) = M2C_FIELD(arg1, s32 *, 8);
    func_02016460(arg0 + 0x29D8, (s32) sp0, arg2, arg3);
}
