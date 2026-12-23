/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208a024();                                /* extern */
M2C_UNK func_0208a038();                         /* extern */
s32 func_0208a050();                                /* extern */
M2C_UNK func_0208a064();                         /* extern */
s32 func_0208a7b4();                     /* extern */

s32 func_02088850(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;

    if (arg3 != 0) {
        sp0 = func_0208a050();
    } else {
        sp0 = func_0208a024();
    }
    temp_r0 = func_0208a7b4(arg0, arg1);
    sp4     = temp_r0;
    if (temp_r0 == 0) {
        if (arg2 != NULL) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = arg0;
    }
    if (arg3 != 0) {
        func_0208a064(sp0);
    } else {
        func_0208a038(sp0);
    }
    return sp4;
}
