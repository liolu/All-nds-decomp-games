/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020593fc(s32);                             /* extern */
M2C_UNK func_02059644(M2C_UNK, s32, s32, M2C_UNK, s32, s32, s32); /* extern */
extern M2C_UNK data_02137de0;

void func_02059270(M2C_UNK arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4, s32 arg5, u8 arg6, s32 arg7) {
    s32 var_r2;

    var_r2 = 0;
    if (arg7 != 0) {
        var_r2 = func_020593fc((arg1 * 0x18) + M2C_FIELD(&data_02137de0, s32 *, 0x14));
    }
    func_02059644(arg0, (arg1 * 0x18) + M2C_FIELD(&data_02137de0, s32 *, 0x14), arg2 - var_r2, arg3, arg4, arg5, (s32) arg6);
}
