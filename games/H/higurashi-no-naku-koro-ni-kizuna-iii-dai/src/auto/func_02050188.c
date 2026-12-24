#include "m2c.h"

s32 func_02050250(); /* extern */
M2C_UNK func_0205376c(); /* extern */
s32 func_02054dac();                    /* extern */
extern M2C_UNK data_020e9f9c;

s32 func_02050188(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8,
                  s32 arg9, s32 argA, s32 argB, s32 argC, s32 argD, s32 argE) {
    s32 temp_r0;

    if (func_02054dac(arg0 + 0x74, 1) == 1) {
        func_0205376c(0, &data_020e9f9c, -4);
        return -4;
    }
    temp_r0 = func_02050250(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, argA, argB, argC, argD, argE);
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    return temp_r0;
}
