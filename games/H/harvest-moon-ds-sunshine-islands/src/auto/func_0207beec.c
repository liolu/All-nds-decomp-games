#include "m2c.h"

s32 func_02029168();                         /* extern */
M2C_UNK func_02030550();                            /* extern */
s32 func_0207d20c();               /* extern */
s32 func_0207ec8c();               /* extern */
extern M2C_UNK data_020c4180;

void *func_0207beec(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;

    func_02030550();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c4180;
    if (arg2 != 1) {
        var_r0 = func_02029168(0x68);
        if (var_r0 != 0) {
            var_r0 = func_0207d20c(var_r0, arg1, arg2);
        }
        M2C_FIELD(arg0, s32 *, 0x14) = var_r0;
    } else {
        var_r0_2 = func_02029168(0x64);
        if (var_r0_2 != 0) {
            var_r0_2 = func_0207ec8c(var_r0_2, arg1, arg2);
        }
        M2C_FIELD(arg0, s32 *, 0x14) = var_r0_2;
    }
    return arg0;
}
