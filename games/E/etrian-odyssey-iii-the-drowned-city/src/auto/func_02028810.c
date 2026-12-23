/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei();                         /* extern */
M2C_UNK func_02028964();          /* extern */
extern M2C_UNK data_020fd070;

void func_02028810(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = _Z20DisableIRQInterruptsv();
    func_02028964(&data_020fd070, arg0);
    _Z20SetIRQInterruptStatei(temp_r4);
}
