/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c30b4();                                /* extern */
s32 func_020c432c();                         /* extern */
extern M2C_UNK data_0218ec00;
extern M2C_UNK data_0218ec30;
extern void *data_021c3f7c;

void *func_020c305c(void *arg0) {
    s32 var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218ec30;
    data_021c3f7c                  = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218ec00;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    var_r0                         = func_020c432c(0x34);
    if (var_r0 != 0) {
        var_r0 = func_020c30b4();
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0;
    return arg0;
}
