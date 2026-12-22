#include "m2c.h"

u32 func_0202d1dc();                                /* extern */
M2C_UNK func_0202d308();             /* extern */

s32 func_0202d2c8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    if (arg1 < 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    } else if ((u32) M2C_FIELD(arg0, s32 *, 0x18) > func_0202d1dc()) {
        func_0202d308(arg0, 0);
    }
    return 1;
}
