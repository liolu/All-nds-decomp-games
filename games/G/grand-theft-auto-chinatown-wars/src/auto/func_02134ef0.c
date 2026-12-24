/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
s32 func_02136700();                                /* extern */
M2C_UNK func_02136714();                         /* extern */
s32 func_02136fe8();                     /* extern */

s32 func_02134ef0(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;

    if (arg3 != 0) {
        sp0 = func_02136700();
    } else {
        sp0 = func_021366d4();
    }
    temp_r0 = func_02136fe8(arg0, arg1);
    sp4     = temp_r0;
    if (temp_r0 == 0) {
        if (arg2 != NULL) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = arg0;
    }
    if (arg3 != 0) {
        func_02136714(sp0);
    } else {
        func_021366e8(sp0);
    }
    return sp4;
}
