#include "m2c.h"

M2C_UNK func_02005014();                            /* extern */
s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei();                         /* extern */

void func_02005538(void) {
    s32 temp_r4;

    temp_r4 = _Z20DisableIRQInterruptsv();
    func_02005014();
    _Z20SetIRQInterruptStatei(temp_r4);
}
