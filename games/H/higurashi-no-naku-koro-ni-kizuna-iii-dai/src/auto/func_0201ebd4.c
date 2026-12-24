#include "m2c.h"

s32 _Z20DisableIRQInterruptsv();                    /* extern */
M2C_UNK _Z20SetIRQInterruptStatei(s32);             /* extern */
s32 func_0201dd30(s32);                             /* extern */
s32 func_0201e14c(M2C_UNK);                         /* extern */
M2C_UNK func_0201e174(M2C_UNK, M2C_UNK);            /* extern */

void func_0201ebd4(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (arg1 == 0) {
        return;
    }
    temp_r5 = _Z20DisableIRQInterruptsv();
    temp_r4 = func_0201dd30(arg1);
    if (arg0 == func_0201e14c(arg2)) {
        func_0201e174(arg2, 0);
    }
    func_0201dd30(temp_r4);
    _Z20SetIRQInterruptStatei(temp_r5);
}
