#include "m2c.h"

u32 func_02021d48();                             /* extern */
s32 func_020778c8();                    /* extern */

s32 func_0207e8e4(void *arg0) {
    s8 temp_r0;
    s8 temp_r0_2;

    if (func_020778c8(arg0 + 0x11, 0) == 0) {
        return 0;
    }
    if (func_02021d48(arg0 + 4) > 0xCU) {
        return 0;
    }
    if (func_02021d48(arg0 + 0x14) > 0xCU) {
        return 0;
    }
    temp_r0 = M2C_FIELD(arg0, s8 *, 0x12);
    if (((s32) temp_r0 < 0) || ((s32) temp_r0 > 3)) {
        return 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s8 *, 0x13);
    if (((s32) temp_r0_2 < 0) || ((s32) temp_r0_2 >= 0x1E)) {
        return 0;
    }
    return 1;
}
