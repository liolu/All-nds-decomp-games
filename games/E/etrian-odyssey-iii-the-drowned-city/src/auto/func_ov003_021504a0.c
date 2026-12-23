/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_0214fab0();                        /* extern */

s32 func_ov003_021504a0(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_ov003_0214fab0();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD((temp_r0 + (arg0 + M2C_FIELD(temp_r0, s32 *, 0x40))), u8 *, 0x78) == 1) {
        return 1;
    }
    return 0;
}
