#include "m2c.h"

M2C_UNK func_0202e300();                            /* extern */
s32 func_02048a94();                                /* extern */

s32 func_0202417c(void *arg0) {
    s16 temp_r2;
    s32 temp_r0;

    func_0202e300();
    temp_r0 = func_02048a94();
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r2 = M2C_FIELD(arg0, s16 *, 0x78);
    if (temp_r2 == -1) {
        return temp_r0 + 0x78;
    }
    return temp_r0 + (temp_r2 * 0x18);
}
