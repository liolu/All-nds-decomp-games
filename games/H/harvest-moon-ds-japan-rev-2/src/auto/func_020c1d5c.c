/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c1db4();                                /* extern */
s32 func_020c302c();                         /* extern */
extern M2C_UNK data_0218d000;
extern M2C_UNK data_0218d030;
extern void *data_021c237c;

void *func_020c1d5c(void *arg0) {
    s32 var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218d030;
    data_021c237c                  = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218d000;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    var_r0                         = func_020c302c(0x34);
    if (var_r0 != 0) {
        var_r0 = func_020c1db4();
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0;
    return arg0;
}
