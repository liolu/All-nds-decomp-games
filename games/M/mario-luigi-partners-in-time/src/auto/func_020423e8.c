/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02041dac();                            /* extern */
s32 func_0204242c();     /* extern */
extern M2C_UNK data_02064d24;
extern M2C_UNK func_02041dc4;

s32 func_020423e8(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_0204242c(arg0, &func_02041dc4, 0);
    M2C_FIELD(&data_02064d24, s32 *, 0x20) = temp_r0;
    if (temp_r0 == 0) {
        func_02041dac();
    }
    return M2C_FIELD(&data_02064d24, s32 *, 0x20);
}
