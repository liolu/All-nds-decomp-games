/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200bacc();
s32 func_0200bae4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0                                = func_0200bacc(arg0, arg1);
    *(s16 *) ((s8 *) temp_r0 + (arg2 * 2)) = (s16) arg3;
    return temp_r0;
}
