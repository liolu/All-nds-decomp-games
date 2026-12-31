/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02041e70();
s32 func_02024480();
s32 func_020244f4();
s32 func_02024568();
s32 func_020245e4();

s32 func_0204303c(s32 arg0, u32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_02041e70();
    switch (arg1) {
    case 0:
        return func_02024480(temp_r0, arg2);
    case 1:
        return func_020244f4(temp_r0, arg2);
    case 2:
        return func_02024568(temp_r0, arg2);
    case 3:
        return func_020245e4(temp_r0, arg2);
    default:
        return 0;
    }
}
