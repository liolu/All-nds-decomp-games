/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_02144870();                        /* extern */
s32 func_ov003_02146b08();                          /* extern */

s32 func_ov003_02146974(s32 arg0) {
    u8 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_ov003_02144870();
    if (M2C_FIELD(temp_r0, s32 *, 0x170) == 0) {
        if (arg0 < 6) {
            return 1;
        }
        if (func_ov003_02146b08() != 0) {
            return 1;
        }
        goto block_12;
    }
    if (arg0 != 6) {
        temp_r0_2 = M2C_FIELD((temp_r0 + arg0), u8 *, 0x14C);
        if (temp_r0_2 != 0xFF) {
            if (!(*M2C_FIELD((temp_r0 + (temp_r0_2 * 4)), u8 **, 0x34) & 8)) {
                return 1;
            }
            goto block_12;
        }
        return 1;
    }
    if (func_ov003_02146b08() == 1) {
        return 1;
    }
block_12:
    if (M2C_FIELD(temp_r0, s32 *, 0x1A4) == 3) {
        return 1;
    }
    return 0;
}
