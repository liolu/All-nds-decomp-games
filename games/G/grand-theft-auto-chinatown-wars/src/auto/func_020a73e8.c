/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208c794();
s32 func_020752a8();
void func_020a73e8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[3];
    s32 temp_r0;

    temp_r0                  = func_0208c794();
    (*(s32 *) sp0)           = 9;
    M2C_FIELD(sp0, s32 *, 4) = temp_r0;
    M2C_FIELD(sp0, s32 *, 8) = -1;
    func_020752a8(arg0 + (arg1 * 8), (s32) sp0, arg2);
}
