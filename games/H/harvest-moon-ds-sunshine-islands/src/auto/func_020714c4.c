#include "m2c.h"

M2C_UNK func_02073cbc();                            /* extern */

s32 func_020714c4(void *arg0) {
    u32 temp_r1;

    temp_r1                       = M2C_FIELD(arg0, u32 *, 0xC5C) + 1;
    M2C_FIELD(arg0, u32 *, 0xC5C) = temp_r1;
    if (temp_r1 >= 0x3E8U) {
        M2C_FIELD(arg0, u32 *, 0xC5C) = 0U;
    }
    func_02073cbc();
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1300;
    return 1;
}
