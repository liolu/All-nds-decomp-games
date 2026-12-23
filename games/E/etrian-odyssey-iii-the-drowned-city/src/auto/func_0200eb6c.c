/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei();                         /* extern */
void *func_0200e5ac();                              /* extern */
s32 func_0200e5bc();                                /* extern */

s32 func_0200eb6c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = _Z20DisableIRQInterruptsv();
    temp_r0 = func_0200e5bc();
    if (temp_r0 != 0) {
        _Z20SetIRQInterruptStatei(temp_r5);
        return temp_r0;
    }
    M2C_FIELD(func_0200e5ac(), s32 *, 0xC8) = arg0;
    _Z20SetIRQInterruptStatei(temp_r5);
    return 0;
}
