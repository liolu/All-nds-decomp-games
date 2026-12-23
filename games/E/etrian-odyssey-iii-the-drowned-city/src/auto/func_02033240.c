/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003630();                            /* extern */
s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei();                         /* extern */
extern void **data_020ed690;

void func_02033240(void *arg0) {
    s32 temp_r0;

    temp_r0                                = _Z20DisableIRQInterruptsv();
    M2C_FIELD(arg0, s32 *, 0x64)           = 1;
    M2C_FIELD(*data_020ed690, s32 *, 0x64) = 0;
    func_02003630();
    _Z20SetIRQInterruptStatei(temp_r0);
}
