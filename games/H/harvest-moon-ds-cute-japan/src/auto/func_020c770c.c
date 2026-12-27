/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c785c();                        /* extern */
s32 func_020c787c();                             /* extern */
s32 func_020c7bb0();                    /* extern */
M2C_UNK func_020c80c0();       /* extern */
extern s32 data_021eef2c;

s32 func_020c770c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = data_021eef2c;
    temp_r0 = func_020c785c(temp_r4, func_020c7bb0(func_020c787c(temp_r4), arg1));
    if (temp_r0 == 0) {
        return 0;
    }
    func_020c80c0(arg0, temp_r0, arg2);
    return 1;
}
