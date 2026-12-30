#include "m2c.h"

s32 func_02005180(); /* extern */
s32 func_02009210();                             /* extern */
M2C_UNK func_0209bb78();     /* extern */
M2C_UNK func_020c249c();                    /* extern */
s32 func_020c6b98();     /* extern */
s32 func_020c6b88();             /* extern */
s32 func_020c6a34();                       /* extern */
s32 func_020c69ec();              /* extern */
M2C_UNK func_020c670c();                   /* extern */
extern M2C_UNK data_020e8e60;
extern M2C_UNK data_020e8e84;
extern M2C_UNK data_020e8eb0;
extern M2C_UNK data_020e8ed8;
extern M2C_UNK data_020e8f00;
extern M2C_UNK data_020fdcb8;

s32 func_0200860c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, u8 arg5) {
    s32 sp4[18];
    s32 var_r4;

    if (arg5 != 0) {
        var_r4 = func_02009210(arg0, arg1, arg2, arg3, arg4);
    } else {
        func_020c670c(sp4);
        if (func_020c69ec(sp4, arg1) == 0) {
            func_0209bb78(&data_020e8e60, arg1);
        }
        var_r4 = func_02005180(&data_020fdcb8, arg2, arg4, 0, 1);
        if (var_r4 == 0) {
            func_0209bb78(&data_020e8e84, arg1, arg4);
        }
        if (func_020c6b98(sp4, arg3, 0) == 0) {
            func_0209bb78(&data_020e8f00);
        }
        if (func_020c6b88(sp4, var_r4, arg4) == -1) {
            func_0209bb78(&data_020e8eb0);
        }
        if (func_020c6a34(sp4) == 0) {
            func_0209bb78(&data_020e8ed8);
        }
    }
    func_020c249c(var_r4, arg4);
    return var_r4;
}
