/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a5be8();                            /* extern */
s32 func_020a5d10();                                /* extern */
M2C_UNK func_020be738();                            /* extern */
extern M2C_UNK data_021338ac;
extern M2C_UNK data_021338c4;
extern M2C_UNK data_0214a8cc;

void *func_020bf358(void *arg0) {
    M2C_UNK *var_r0;

    func_020be738();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214a8cc;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0x1B;
    func_020a5be8();
    if (func_020a5d10() != 0) {
        var_r0 = &data_021338c4;
    } else {
        var_r0 = &data_021338ac;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = var_r0;
    return arg0;
}
