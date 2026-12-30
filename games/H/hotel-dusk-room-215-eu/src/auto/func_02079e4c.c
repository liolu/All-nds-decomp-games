#include "m2c.h"

s32 func_020c080c();                                /* extern */
M2C_UNK func_020c1c50();       /* extern */
M2C_UNK func_020c5a94();       /* extern */

void func_02079e4c(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x14) != 0) {
        func_020c5a94(0, func_020c080c(), 0xC000);
        M2C_FIELD(arg0, u8 *, 0x14) = 0U;
        return;
    }
    if (M2C_FIELD(arg0, s16 *, 0x1A) != 0) {
        return;
    }
    func_020c1c50(temp_r0, 0, 0xC000);
}
