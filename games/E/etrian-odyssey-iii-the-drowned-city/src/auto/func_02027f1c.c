/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei();                         /* extern */
s32 func_02027134();                             /* extern */
s32 func_02027440();                         /* extern */
M2C_UNK func_02027468();            /* extern */

void func_02027f1c(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (arg1 == 0) {
        return;
    }
    temp_r5 = _Z20DisableIRQInterruptsv();
    temp_r4 = func_02027134(arg1);
    if (arg0 == func_02027440(arg2)) {
        func_02027468(arg2, 0);
    }
    func_02027134(temp_r4);
    _Z20SetIRQInterruptStatei(temp_r5);
}
