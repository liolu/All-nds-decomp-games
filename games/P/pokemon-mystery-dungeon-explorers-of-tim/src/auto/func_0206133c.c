#include "m2c.h"

M2C_UNK func_02060364();   /* extern */
u8 *func_02061cf4();                                /* extern */

s32 func_0206133c(M2C_UNK arg0) {
    u8 *temp_r0;

    temp_r0 = func_02061cf4();
    if (temp_r0 == NULL) {
        func_02060364(-0x42, arg0, 0);
        return -0x42;
    }
    if (((u32) (*temp_r0 << 0x1E) >> 0x1F) == 1) {
        return 1;
    }
    return 0;
}
