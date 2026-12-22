#include "m2c.h"

void *func_0206a6e8();              /* extern */

s32 func_0206e534(M2C_UNK arg0) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(func_0206a6e8(0, arg0), u8 *, 9) << 0x18) >> 0x1A;
    if ((temp_r0 >= 2U) && (temp_r0 <= 9U)) {
        return 1;
    }
    return 0;
}
