/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206a700();           /* extern */
s32 func_0206aa54();                                /* extern */

s32 func_02070138(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    if ((func_0206aa54() == 1) && (M2C_FIELD(arg1, s32 *, 0x130) == 0x224) && (arg2 == 3)) {
        return 0;
    }
    return func_0206a700(arg0, arg1, arg2, arg3);
}
