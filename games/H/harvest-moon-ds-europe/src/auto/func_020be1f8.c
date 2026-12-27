#include "m2c.h"

s32 func_020be110(s32, M2C_UNK);                    /* extern */
M2C_UNK func_020be9c0();                            /* extern */
s32 func_020bf270(M2C_UNK);                         /* extern */
extern M2C_UNK data_0218ab08;

void *func_020be1f8(void *arg0, M2C_UNK arg1) {
    s32 var_r0;

    func_020be9c0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218ab08;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    var_r0                         = func_020bf270(0x34);
    if (var_r0 != 0) {
        var_r0 = func_020be110(var_r0, arg1);
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0;
    return arg0;
}
