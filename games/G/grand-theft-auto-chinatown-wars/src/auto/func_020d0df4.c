/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d002c(); /* extern */
extern M2C_UNK data_02164f80;

void *func_020d0df4(void *arg0, M2C_UNK arg1, u32 arg2, s16 arg3, s32 arg4) {
    s32 var_r0;

    if (arg2 >= 0x64U) {
        var_r0 = 0x22;
    } else {
        var_r0 = 0;
    }
    func_020d002c(arg0, arg1, 0, 0x3E0, var_r0, arg4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02164f80;
    M2C_FIELD(arg0, s16 *, 0x7C)   = (s16) arg2;
    M2C_FIELD(arg0, s16 *, 0x6C)   = arg3;
    return arg0;
}
