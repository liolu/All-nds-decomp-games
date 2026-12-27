#include "m2c.h"

s32 func_02069f04();                                /* extern */
M2C_UNK func_02069f0c();             /* extern */

void func_ov002_021872c4(void *arg0) {
    if (func_02069f04() == 0) {
        func_02069f0c(arg0, 1);
    }
    M2C_FIELD(arg0, u8 *, 0x10) = (u8) (M2C_FIELD(arg0, u8 *, 0x10) + 1);
}
