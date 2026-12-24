#include "m2c.h"

s32 func_0204c634();
s32 func_0204c704(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0[4];

    M2C_FIELD(sp0, s32 *, 12) = arg2;
    M2C_FIELD(sp0, s32 *, 4)  = arg1;
    M2C_FIELD(sp0, s32 *, 0)  = arg3;
    M2C_FIELD(sp0, s32 *, 8)  = -1;
    return func_0204c634(arg0, sp0, arg4, arg3);
}
