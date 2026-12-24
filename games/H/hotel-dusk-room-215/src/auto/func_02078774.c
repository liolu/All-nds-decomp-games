#include "m2c.h"

s32 func_020be768();                                /* extern */
M2C_UNK func_020bfbac();       /* extern */
M2C_UNK func_020c38ec();       /* extern */

void func_02078774(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x14) != 0) {
        func_020c38ec(0, func_020be768(), 0xC000);
        M2C_FIELD(arg0, u8 *, 0x14) = 0U;
        return;
    }
    if (M2C_FIELD(arg0, s16 *, 0x1A) != 0) {
        return;
    }
    func_020bfbac(temp_r0, 0, 0xC000);
}
