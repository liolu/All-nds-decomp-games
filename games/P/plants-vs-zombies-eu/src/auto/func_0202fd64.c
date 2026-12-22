/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02006660();                                /* extern */
M2C_UNK func_02006674();                         /* extern */
s32 func_0200798c();      /* extern */
M2C_UNK func_0202fc68();             /* extern */

s32 func_0202fd64(void *arg0) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        do {
            temp_r6 = func_02006660();
            func_0202fc68(arg0, 1);
            func_02006674(temp_r6);
        } while (M2C_FIELD(arg0, s32 *, 0x40) != 0);
    }
    return func_0200798c(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
}
