/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d2d48();                    /* extern */
s32 func_020d31f8();                                /* extern */

s32 func_020a9be8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;

    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x14) & 1;
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r4 != 0) {
        func_020d2d48(func_020d31f8(), temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x14) & ~1;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r0;
    return temp_r0;
}
