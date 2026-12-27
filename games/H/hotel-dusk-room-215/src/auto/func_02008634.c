#include "m2c.h"

s32 func_020051a8(); /* extern */
s32 func_02009238();                             /* extern */
M2C_UNK func_0209a0d0();     /* extern */
M2C_UNK func_020c2658();                    /* extern */
s32 func_020c6d00();     /* extern */
s32 func_020c6d6c();             /* extern */
s32 func_020c6ea8();                       /* extern */
s32 func_020c6ef0();              /* extern */
M2C_UNK func_020c7240();                   /* extern */
extern M2C_UNK data_020e76cc;
extern M2C_UNK data_020e76f0;
extern M2C_UNK data_020e771c;
extern M2C_UNK data_020e7744;
extern M2C_UNK data_020e776c;
extern M2C_UNK data_020fd878;

s32 func_02008634(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, u8 arg5) {
    s32 sp4[18];
    s32 var_r4;

    if (arg5 != 0) {
        var_r4 = func_02009238(arg0, arg1, arg2, arg3, arg4);
    } else {
        func_020c7240(sp4);
        if (func_020c6ef0(sp4, arg1) == 0) {
            func_0209a0d0(&data_020e76cc, arg1);
        }
        var_r4 = func_020051a8(&data_020fd878, arg2, arg4, 0, 1);
        if (var_r4 == 0) {
            func_0209a0d0(&data_020e76f0, arg1, arg4);
        }
        if (func_020c6d00(sp4, arg3, 0) == 0) {
            func_0209a0d0(&data_020e776c);
        }
        if (func_020c6d6c(sp4, var_r4, arg4) == -1) {
            func_0209a0d0(&data_020e771c);
        }
        if (func_020c6ea8(sp4) == 0) {
            func_0209a0d0(&data_020e7744);
        }
    }
    func_020c2658(var_r4, arg4);
    return var_r4;
}
