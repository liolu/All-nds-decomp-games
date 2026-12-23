/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203ffe0();                                /* extern */
M2C_UNK func_0203fff4();                         /* extern */
s32 func_0204000c();                                /* extern */
M2C_UNK func_02040020();                         /* extern */
s32 func_02040a8c();                     /* extern */

s32 func_0203ea9c(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;

    if (arg3 != 0) {
        sp0 = func_0204000c();
    } else {
        sp0 = func_0203ffe0();
    }
    temp_r0 = func_02040a8c(arg0, arg1);
    sp4     = temp_r0;
    if (temp_r0 == 0) {
        if (arg2 != NULL) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = arg0;
    }
    if (arg3 != 0) {
        func_02040020(sp0);
    } else {
        func_0203fff4(sp0);
    }
    return sp4;
}
