#include "m2c.h"

M2C_UNK func_02028df4(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_0208bbd0();                                /* extern */
extern M2C_UNK data_0216f6a0;

void *func_020310e0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r2;

    func_02028df4(arg0, arg1, arg2, 1, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216f6a0;
    if (func_0208bbd0() == 0) {
        var_r2 = 0x2710;
    } else {
        var_r2 = 0x186A0;
    }
    M2C_FIELD(arg0, s32 *, 0xbd90) = var_r2;
    return arg0;
}
