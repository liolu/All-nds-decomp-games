/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c7a2c();                                /* extern */
s32 func_020c8cb0();                         /* extern */
extern M2C_UNK data_02196a04;
extern M2C_UNK data_02196a34;
extern void *data_021eef2c;

void *func_020c79d4(void *arg0) {
    s32 var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02196a34;
    data_021eef2c                  = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02196a04;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    var_r0                         = func_020c8cb0(0x34);
    if (var_r0 != 0) {
        var_r0 = func_020c7a2c();
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0;
    return arg0;
}
