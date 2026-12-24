#include "m2c.h"

s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei();                         /* extern */
M2C_UNK func_02062fc8();          /* extern */
extern M2C_UNK data_0208967c;

void func_02062e74(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = _Z20DisableIRQInterruptsv();
    func_02062fc8(&data_0208967c, arg0);
    _Z20SetIRQInterruptStatei(temp_r4);
}
