/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020ae308();                    /* extern */
s32 func_020aeb7c();                    /* extern */

s32 func_020ad304(void **arg0, void *arg1) {
    s32 temp_r5;

    temp_r5 = (M2C_FIELD(arg1, s32 *, 0x12C) * 0x14) + (M2C_FIELD(*arg0, s32 *, 0x688) + 0x1DC);
    if (((u32) (M2C_FIELD(temp_r5, u8 *, 2) << 0x18) >> 0x1E) != 3) {
        return 0;
    }
    if (func_020ae308(arg0, temp_r5) == 0) {
        return 0;
    }
    if (func_020aeb7c(arg0, temp_r5) == 0) {
        return 1;
    }
    return 0;
}
