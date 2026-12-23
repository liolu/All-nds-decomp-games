/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei();                         /* extern */
M2C_UNK func_02029164();                /* extern */
extern M2C_UNK data_020fed88;

void func_0202b69c(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = _Z20DisableIRQInterruptsv();
    if (arg0 != 0) {
        func_02029164(arg1, arg0);
        M2C_FIELD(&data_020fed88, s32 *, 0x14) = (s32) (M2C_FIELD(&data_020fed88, s32 *, 0x14) - 1);
    }
    _Z20SetIRQInterruptStatei(temp_r4);
}
