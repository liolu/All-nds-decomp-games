#include "m2c.h"

s32 func_0200ef84();     /* extern */
M2C_UNK func_0200f6b4();                            /* extern */
extern M2C_UNK data_0212fd34;
extern M2C_UNK func_0200f6a4;

s32 func_0200eff8(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_0200ef84(arg0, &func_0200f6a4, 0);
    M2C_FIELD(&data_0212fd34, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_0200f6b4();
    }
    return M2C_FIELD(&data_0212fd34, s32 *, 0x24);
}
