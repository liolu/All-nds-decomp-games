/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020309e4(); /* extern */
s32 func_020a2f80();                                /* extern */
extern M2C_UNK data_0218d1b4;

void *func_02039c74(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r2;

    func_020309e4(arg0, arg1, arg2, 1, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218d1b4;
    if (func_020a2f80() == 0) {
        var_r2 = 0x2710;
    } else {
        var_r2 = 0x186A0;
    }
    M2C_FIELD(arg0, s32 *, 0xBD90) = var_r2;
    return arg0;
}
