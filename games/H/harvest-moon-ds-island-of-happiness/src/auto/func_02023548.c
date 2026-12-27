#include "m2c.h"

s32 func_020234d8();     /* extern */
M2C_UNK func_02023cb0();                            /* extern */
extern M2C_UNK data_020eb5b8;
extern M2C_UNK func_02023ca0;

s32 func_02023548(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_020234d8(arg0, &func_02023ca0, 0);
    M2C_FIELD(&data_020eb5b8, s32 *, 0x2C) = temp_r0;
    if (temp_r0 == 0) {
        func_02023cb0();
    }
    return M2C_FIELD(&data_020eb5b8, s32 *, 0x2C);
}
