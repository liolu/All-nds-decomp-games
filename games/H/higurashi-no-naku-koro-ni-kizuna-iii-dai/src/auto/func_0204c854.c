#include "m2c.h"

void func_0204aef4();
s32 func_0204c634();
s32 func_0204c854(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[4];

    if (arg2 != 0) {
        func_0204aef4(arg2);
    }
    M2C_FIELD(sp0, s32 *, 0)  = arg2;
    M2C_FIELD(sp0, s32 *, 4)  = 0;
    M2C_FIELD(sp0, s32 *, 8)  = arg1;
    M2C_FIELD(sp0, s32 *, 12) = 0;
    return func_0204c634(arg0, sp0, arg3, 0);
}
