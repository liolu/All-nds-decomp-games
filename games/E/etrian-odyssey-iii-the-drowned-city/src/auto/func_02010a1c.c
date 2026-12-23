/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei();                         /* extern */
s32 func_0201089c();                                /* extern */
M2C_UNK func_020108b8(); /* extern */
extern s32 data_020f0e34;

void func_02010a1c(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = _Z20DisableIRQInterruptsv();
    if (func_0201089c() != 0) {
        func_020108b8(data_020f0e34 + 0xC4, 0, arg0, 0);
    }
    _Z20SetIRQInterruptStatei(temp_r4);
}
