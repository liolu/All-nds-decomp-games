/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_02144870();                        /* extern */

s32 func_ov003_02147404(s32 arg0) {
    u8 temp_r1;
    void *temp_r0;

    temp_r0 = func_ov003_02144870();
    if ((M2C_FIELD(temp_r0, s32 *, 0x170) == 1) && (arg0 >= 0) && (arg0 < 6)) {
        temp_r1 = M2C_FIELD((temp_r0 + arg0), u8 *, 0x14C);
        if ((temp_r1 != 0xFF) && (*M2C_FIELD((temp_r0 + (temp_r1 * 4)), u8 **, 0x34) & 8)) {
            return 1;
        }
    }
    return 0;
}
