/* compiler: dsi/1.2 */
#include "m2c.h"

u32 func_0200c174();                                /* extern */
void **func_ov001_020e2290();                /* extern */

s32 func_ov001_02071340(M2C_UNK arg0) {
    void *temp_r1;

    if (func_0200c174() >= 0x15U) {
        temp_r1 = *func_ov001_020e2290(arg0);
        if (M2C_FIELD(temp_r1, u16 *, 0x5C) == 0x12) {
            M2C_FIELD(temp_r1, u16 *, 0x5C) = 6U;
            return 1;
        }
    }
    return 0;
}
