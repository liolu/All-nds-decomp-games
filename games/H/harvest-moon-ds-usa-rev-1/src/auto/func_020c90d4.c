#include "m2c.h"

s32 func_020c8fec(s32, M2C_UNK);                    /* extern */
M2C_UNK func_020c989c();                            /* extern */
s32 func_020ca14c(M2C_UNK);                         /* extern */
extern M2C_UNK data_02195c40;

void *func_020c90d4(void *arg0, M2C_UNK arg1) {
    s32 var_r0;

    func_020c989c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02195c40;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    var_r0                         = func_020ca14c(0x34);
    if (var_r0 != 0) {
        var_r0 = func_020c8fec(var_r0, arg1);
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0;
    return arg0;
}
