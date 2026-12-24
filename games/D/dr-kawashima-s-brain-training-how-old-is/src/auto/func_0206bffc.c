#include "m2c.h"

s32 func_020516e4(M2C_UNK);                         /* extern */
s32 func_0206763c(M2C_UNK *, M2C_UNK);              /* extern */
s32 func_02069738(s32);                             /* extern */
M2C_UNK func_0206c11c(void *, M2C_UNK, s32, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_02084e88(s32, s32);                        /* extern */
s32 func_02084ec0(s32, s32);                        /* extern */
extern M2C_UNK data_020d2c40;

void func_0206bffc(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8,
                   s32 arg9) {
    s32 var_r8;

    if (M2C_FIELD(arg0, s32 *, 0xF4) == 0) {
        var_r8 = func_020516e4(0x14);
        if (var_r8 != 0) {
            var_r8 = func_02084ec0(var_r8, func_0206763c(&data_020d2c40, -1));
        }
        M2C_FIELD(arg0, s32 *, 0xF4) = var_r8;
    }
    if (arg2 >= 0) {
        func_0206c11c(arg0, arg1, func_02084e88(M2C_FIELD(arg0, s32 *, 0xF4), arg2), arg3, arg4, arg5, arg6, arg7, arg8, arg9);
    }
    func_02084e88(M2C_FIELD(arg0, s32 *, 0xF4), func_02069738(arg2));
}
