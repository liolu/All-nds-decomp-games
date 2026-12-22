/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cdf60();              /* extern */
M2C_UNK func_020cf3f8();         /* extern */
M2C_UNK func_020d6658();            /* extern */
s32 func_020d66c8(); /* extern */
s32 func_020d6858();       /* extern */
extern M2C_UNK data_02118e00;

s32 func_020d88d0(M2C_UNK arg0, s32 arg1, u32 arg2, s32 arg3, u16 arg4, u8 arg5) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020d6858(2, 7, 9);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg1 == 0) {
        return 6;
    }
    if (arg2 > 0x70U) {
        return 6;
    }
    func_020cf3f8(arg1, &data_02118e00, arg2);
    func_020cdf60(&data_02118e00, arg2);
    func_020d6658(0x18, arg0);
    var_r0 = func_020d66c8(0x18, 5, &data_02118e00, arg2, arg3, (s32) arg4, (s32) arg5);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
