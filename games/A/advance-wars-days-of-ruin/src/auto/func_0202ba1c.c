#include "m2c.h"

s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */
s32 func_02008cc8();      /* extern */
M2C_UNK func_0202b920();             /* extern */

s32 func_0202ba1c(void *arg0) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        do {
            temp_r6 = func_0200751c();
            func_0202b920(arg0, 1);
            func_02007530(temp_r6);
        } while (M2C_FIELD(arg0, s32 *, 0x38) != 0);
    }
    return func_02008cc8(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
}
