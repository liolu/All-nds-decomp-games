#include "m2c.h"

s32 func_0200bdb0();     /* extern */
M2C_UNK func_0200c42c();                            /* extern */
extern M2C_UNK data_02083b54;
extern M2C_UNK func_0200c41c;

s32 func_0200be24(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_0200bdb0(arg0, &func_0200c41c, 0);
    M2C_FIELD(&data_02083b54, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_0200c42c();
    }
    return M2C_FIELD(&data_02083b54, s32 *, 0x24);
}
