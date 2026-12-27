#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */

void func_0204b14c(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x26) != 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x34);
    if ((temp_r0 >= 0) && (temp_r0 <= 0xB) && (temp_r0 != 6)) {
        func_02035e8c(0xA4, 2);
    }
    M2C_FIELD(arg0, u8 *, 0x26) = 1U;
}
