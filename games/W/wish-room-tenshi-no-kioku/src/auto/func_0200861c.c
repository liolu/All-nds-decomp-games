#include "m2c.h"

s32 func_02005190(); /* extern */
s32 func_02009220();                             /* extern */
M2C_UNK func_0209a0d8();     /* extern */
M2C_UNK func_020c2944();                    /* extern */
s32 func_020c6fec();     /* extern */
s32 func_020c7058();             /* extern */
s32 func_020c7194();                       /* extern */
s32 func_020c71dc();              /* extern */
M2C_UNK func_020c752c();                   /* extern */
extern M2C_UNK data_020e78ac;
extern M2C_UNK data_020e78d0;
extern M2C_UNK data_020e78fc;
extern M2C_UNK data_020e7924;
extern M2C_UNK data_020e794c;
extern M2C_UNK data_020fdd78;

s32 func_0200861c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, u8 arg5) {
    s32 sp4[18];
    s32 var_r4;

    if (arg5 != 0) {
        var_r4 = func_02009220(arg0, arg1, arg2, arg3, arg4);
    } else {
        func_020c752c(sp4);
        if (func_020c71dc(sp4, arg1) == 0) {
            func_0209a0d8(&data_020e78ac, arg1);
        }
        var_r4 = func_02005190(&data_020fdd78, arg2, arg4, 0, 1);
        if (var_r4 == 0) {
            func_0209a0d8(&data_020e78d0, arg1, arg4);
        }
        if (func_020c6fec(sp4, arg3, 0) == 0) {
            func_0209a0d8(&data_020e794c);
        }
        if (func_020c7058(sp4, var_r4, arg4) == -1) {
            func_0209a0d8(&data_020e78fc);
        }
        if (func_020c7194(sp4) == 0) {
            func_0209a0d8(&data_020e7924);
        }
    }
    func_020c2944(var_r4, arg4);
    return var_r4;
}
