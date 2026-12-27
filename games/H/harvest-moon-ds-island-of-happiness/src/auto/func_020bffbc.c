#include "m2c.h"

M2C_UNK func_0203e474();                    /* extern */
s32 func_02097fc8();                                /* extern */

void func_020bffbc(void *arg0) {
    if (func_02097fc8() == 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0xE) = 1;
    func_0203e474(M2C_FIELD(arg0, s32 *, 0x18), (u16) (M2C_FIELD(arg0, u8 *, 0x10) + 5));
}
