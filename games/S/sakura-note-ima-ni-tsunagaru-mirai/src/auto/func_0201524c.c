#include "m2c.h"

s32 func_020151d0(); /* extern */
M2C_UNK func_02015854();                            /* extern */
extern M2C_UNK data_020a7f78;
extern M2C_UNK func_02015844;

s32 func_0201524c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                = func_020151d0(arg0, arg1, &func_02015844, 0);
    M2C_FIELD(&data_020a7f78, s32 *, 0x2C) = temp_r0;
    if (temp_r0 == 0) {
        func_02015854();
    }
    return M2C_FIELD(&data_020a7f78, s32 *, 0x2C);
}
