/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01fff934();                                /* extern */
M2C_UNK func_01fff948();                         /* extern */
s32 func_0208baf0();                                /* extern */
M2C_UNK func_0208bb04();                         /* extern */
s32 func_0208c24c();                     /* extern */

s32 func_0208a33c(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;

    if (arg3 != 0) {
        sp0 = func_0208baf0();
    } else {
        sp0 = func_01fff934();
    }
    temp_r0 = func_0208c24c(arg0, arg1);
    sp4     = temp_r0;
    if (temp_r0 == 0) {
        if (arg2 != NULL) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = arg0;
    }
    if (arg3 != 0) {
        func_0208bb04(sp0);
    } else {
        func_01fff948(sp0);
    }
    return sp4;
}
