#include "m2c.h"

M2C_UNK func_0204e0bc();                 /* extern */
M2C_UNK func_0204f4b8();                      /* extern */
s32 func_0204f770(); /* extern */
M2C_UNK func_0205376c(); /* extern */
s32 func_02054dac();                 /* extern */
extern M2C_UNK data_020e9cb4;

s32 func_0204f690(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8,
                  s32 arg9, s32 argA, s32 argB) {
    s32 temp_r4;

    func_0204f4b8();
    if (func_02054dac(arg0 + 0xB8, 1) == 1) {
        func_0205376c(0, &data_020e9cb4, -4);
        return -4;
    }
    temp_r4                      = func_0204f770(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, argA, argB);
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    if (func_02054dac(arg0 + 0xC0) != 0) {
        func_0204e0bc(M2C_FIELD(arg0, s32 *, 0xA4), arg0);
    }
    func_0204f4b8(arg0);
    return temp_r4;
}
