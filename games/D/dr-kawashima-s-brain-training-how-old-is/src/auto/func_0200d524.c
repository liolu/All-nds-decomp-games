/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200cf0c();                            /* extern */
s32 func_0200d564();     /* extern */
extern M2C_UNK data_020d8280;
extern M2C_UNK func_0200cf24;

s32 func_0200d524(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_0200d564(arg0, &func_0200cf24, 0);
    M2C_FIELD(&data_020d8280, s32 *, 0x20) = temp_r0;
    if (temp_r0 == 0) {
        func_0200cf0c();
    }
    return M2C_FIELD(&data_020d8280, s32 *, 0x20);
}
