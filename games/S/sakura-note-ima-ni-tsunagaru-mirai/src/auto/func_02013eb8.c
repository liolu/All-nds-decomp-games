#include "m2c.h"

s32 func_02013d8c();     /* extern */
M2C_UNK func_020141e8();                            /* extern */
extern M2C_UNK data_020a7f2c;
extern M2C_UNK func_020141d8;

s32 func_02013eb8(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_02013d8c(arg0, &func_020141d8, 0);
    M2C_FIELD(&data_020a7f2c, s32 *, 0x10) = temp_r0;
    if (temp_r0 == 0) {
        func_020141e8();
    }
    return M2C_FIELD(&data_020a7f2c, s32 *, 0x10);
}
