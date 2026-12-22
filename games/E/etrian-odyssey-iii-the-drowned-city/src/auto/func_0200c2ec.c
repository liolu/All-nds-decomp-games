/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0200c27c();     /* extern */
M2C_UNK func_0200c7dc();                            /* extern */
extern M2C_UNK data_020ef938;
extern M2C_UNK func_0200c7cc;

s32 func_0200c2ec(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_0200c27c(arg0, &func_0200c7cc, 0);
    M2C_FIELD(&data_020ef938, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_0200c7dc();
    }
    return M2C_FIELD(&data_020ef938, s32 *, 0x24);
}
