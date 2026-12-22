#include "m2c.h"

s32 func_02015124();     /* extern */
M2C_UNK func_02015854();                            /* extern */
extern M2C_UNK data_020a7f78;
extern M2C_UNK func_02015844;

s32 func_02015198(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_02015124(arg0, &func_02015844, 0);
    M2C_FIELD(&data_020a7f78, s32 *, 0x2C) = temp_r0;
    if (temp_r0 == 0) {
        func_02015854();
    }
    return M2C_FIELD(&data_020a7f78, s32 *, 0x2C);
}
