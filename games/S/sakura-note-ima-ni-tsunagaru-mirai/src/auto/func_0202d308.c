#include "m2c.h"

u32 func_0202d1dc();                          /* extern */

s32 func_0202d308(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0                      = arg1 + (func_0202d1dc() - 1);
    M2C_FIELD(arg0, s32 *, 0x18) = temp_r0;
    if (temp_r0 < 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    } else if ((u32) M2C_FIELD(arg0, s32 *, 0x18) > func_0202d1dc(arg0)) {
        func_0202d308(arg0, 0);
    }
    return 1;
}
