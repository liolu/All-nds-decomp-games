/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200da6c(); /* extern */
M2C_UNK func_0200dfd8();                            /* extern */
extern M2C_UNK data_02100798;
extern M2C_UNK func_0200dfc8;

s32 func_0200dae8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                = func_0200da6c(arg0, arg1, &func_0200dfc8, 0);
    M2C_FIELD(&data_02100798, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_0200dfd8();
    }
    return M2C_FIELD(&data_02100798, s32 *, 0x24);
}
