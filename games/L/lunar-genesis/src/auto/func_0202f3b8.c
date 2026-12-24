/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02020edc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02020fa4(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_020816f8(M2C_UNK, M2C_UNK, s32);           /* extern */
extern M2C_UNK data_020acb4c;

s32 func_0202f3b8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_020816f8(0, -1, func_02020edc(&data_020acb4c, arg1, arg2, 1));
    func_02020fa4(&data_020acb4c, arg1, arg2, temp_r0, 0);
    return temp_r0;
}
