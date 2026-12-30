#include "m2c.h"

s32 func_020bfb48();                                /* extern */
M2C_UNK func_020c0990();       /* extern */
M2C_UNK func_020c36f4();       /* extern */

void func_02079824(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x14) != 0) {
        func_020c36f4(0, func_020bfb48(), 0xC000);
        M2C_FIELD(arg0, u8 *, 0x14) = 0U;
        return;
    }
    if (M2C_FIELD(arg0, s16 *, 0x1A) != 0) {
        return;
    }
    func_020c0990(temp_r0, 0, 0xC000);
}
