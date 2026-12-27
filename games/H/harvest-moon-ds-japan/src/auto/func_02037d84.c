/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202ea64(); /* extern */
s32 func_0209fcbc();                                /* extern */
extern M2C_UNK data_021859a4;

void *func_02037d84(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r2;

    func_0202ea64(arg0, arg1, arg2, 1, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021859a4;
    if (func_0209fcbc() == 0) {
        var_r2 = 0x2710;
    } else {
        var_r2 = 0x186A0;
    }
    M2C_FIELD(arg0, s32 *, 0xBAA4) = var_r2;
    return arg0;
}
