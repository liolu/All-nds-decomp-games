#include "m2c.h"

M2C_UNK func_02005c14(M2C_UNK, s32);                /* extern */
s32 func_02005e58(M2C_UNK);                         /* extern */
s32 func_02005e6c(M2C_UNK);                         /* extern */
s32 func_02006084(M2C_UNK, s32, s32);               /* extern */
s32 func_02006124(M2C_UNK, s32, s32, M2C_UNK);      /* extern */
extern s32 data_020c4b18;

s32 func_0201db48(void) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = func_02005e6c(0);
    func_02005c14(0, func_02006124(0, func_02005e58(0), temp_r4, 1));
    temp_r4_2     = func_02005e6c(0);
    temp_r0       = func_02006084(0, func_02005e58(0), temp_r4_2);
    data_020c4b18 = temp_r0;
    if (temp_r0 != -1) {
        return 1;
    }
    return 0;
}
