/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020956d8(); /* extern */
M2C_UNK func_02095ab8();                            /* extern */
extern M2C_UNK data_020c9520;
extern M2C_UNK func_02095aac;

s32 func_02095724(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                = func_020956d8(arg0, arg1, &func_02095aac, 0);
    M2C_FIELD(&data_020c9520, s32 *, 0x2C) = temp_r0;
    if (temp_r0 == 0) {
        func_02095ab8();
    }
    return M2C_FIELD(&data_020c9520, s32 *, 0x2C);
}
