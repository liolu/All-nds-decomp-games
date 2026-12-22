/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02002bec();                                /* extern */
M2C_UNK func_02002c00();                         /* extern */
s32 func_02002c18();                                /* extern */
M2C_UNK func_02002c2c();                         /* extern */
s32 func_02006484();                     /* extern */

s32 func_02001684(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;

    if (arg3 != 0) {
        sp0 = func_02002c18();
    } else {
        sp0 = func_02002bec();
    }
    temp_r0 = func_02006484(arg0, arg1);
    sp4     = temp_r0;
    if (temp_r0 == 0) {
        if (arg2 != NULL) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = arg0;
    }
    if (arg3 != 0) {
        func_02002c2c(sp0);
    } else {
        func_02002c00(sp0);
    }
    return sp4;
}
