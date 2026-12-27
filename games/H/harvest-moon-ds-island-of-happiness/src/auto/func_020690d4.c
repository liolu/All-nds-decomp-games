#include "m2c.h"

s32 func_0203c868();              /* extern */
s32 func_0206935c(); /* extern */
M2C_UNK func_02069cdc();                /* extern */
extern M2C_UNK data_020d2624;

s32 func_020690d4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, u8 arg4, u8 arg5, u16 arg6) {
    s32 temp_r0;
    s32 var_r8;

    temp_r0 = func_0203c868(0x18, &data_020d2624);
    var_r8  = temp_r0;
    if (var_r8 != 0) {
        var_r8 = func_0206935c(temp_r0, arg1, arg2, arg3, (s32) arg4, (s32) arg5, (s32) arg6);
    }
    func_02069cdc(arg0, var_r8);
    return var_r8;
}
