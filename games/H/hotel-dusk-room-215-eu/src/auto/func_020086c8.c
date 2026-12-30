#include "m2c.h"

s32 func_0200523c(); /* extern */
s32 func_020092cc();                             /* extern */
M2C_UNK func_0209bc14();     /* extern */
M2C_UNK func_020c46fc();                    /* extern */
s32 func_020c8ea8();     /* extern */
s32 func_020c8f14();             /* extern */
s32 func_020c9050();                       /* extern */
s32 func_020c9098();              /* extern */
M2C_UNK func_020c93e8();                   /* extern */
extern M2C_UNK data_020ea3ec;
extern M2C_UNK data_020ea410;
extern M2C_UNK data_020ea43c;
extern M2C_UNK data_020ea464;
extern M2C_UNK data_020ea48c;
extern M2C_UNK data_02100d58;

s32 func_020086c8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, u8 arg5) {
    s32 sp4[18];
    s32 var_r4;

    if (arg5 != 0) {
        var_r4 = func_020092cc(arg0, arg1, arg2, arg3, arg4);
    } else {
        func_020c93e8(sp4);
        if (func_020c9098(sp4, arg1) == 0) {
            func_0209bc14(&data_020ea3ec, arg1);
        }
        var_r4 = func_0200523c(&data_02100d58, arg2, arg4, 0, 1);
        if (var_r4 == 0) {
            func_0209bc14(&data_020ea410, arg1, arg4);
        }
        if (func_020c8ea8(sp4, arg3, 0) == 0) {
            func_0209bc14(&data_020ea48c);
        }
        if (func_020c8f14(sp4, var_r4, arg4) == -1) {
            func_0209bc14(&data_020ea43c);
        }
        if (func_020c9050(sp4) == 0) {
            func_0209bc14(&data_020ea464);
        }
    }
    func_020c46fc(var_r4, arg4);
    return var_r4;
}
