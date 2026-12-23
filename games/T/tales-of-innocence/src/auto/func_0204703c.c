/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02046ff0(); /* extern */
M2C_UNK func_020473dc();                            /* extern */
extern M2C_UNK data_02107b10;
extern M2C_UNK func_020473d0;

s32 func_0204703c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                = func_02046ff0(arg0, arg1, &func_020473d0, 0);
    M2C_FIELD(&data_02107b10, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_020473dc();
    }
    return M2C_FIELD(&data_02107b10, s32 *, 0x24);
}
