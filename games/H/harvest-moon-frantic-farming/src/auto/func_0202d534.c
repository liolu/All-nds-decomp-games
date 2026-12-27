#include "m2c.h"

s32 func_0202d4b8(); /* extern */
M2C_UNK func_0202db3c();                            /* extern */
extern M2C_UNK data_02101420;
extern M2C_UNK func_0202db2c;

s32 func_0202d534(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                = func_0202d4b8(arg0, arg1, &func_0202db2c, 0);
    M2C_FIELD(&data_02101420, s32 *, 0x2C) = temp_r0;
    if (temp_r0 == 0) {
        func_0202db3c();
    }
    return M2C_FIELD(&data_02101420, s32 *, 0x2C);
}
