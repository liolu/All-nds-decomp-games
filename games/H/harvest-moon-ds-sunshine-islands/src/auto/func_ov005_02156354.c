#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
s32 func_02059560();                                /* extern */

void func_ov005_02156354(void *arg0) {
    if (func_02059560() == 0) {
        return;
    }
    func_02035e8c(0x6D, 2);
    if (M2C_FIELD(arg0, u8 *, 0x13) != 0) {
        M2C_FIELD(arg0, s8 *, 0x11) = 1;
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x13) = 1U;
}
