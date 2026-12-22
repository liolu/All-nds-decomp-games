/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020b4cf0();                              /* extern */
s32 func_020b65a0();                             /* extern */

s32 func_020b83f0(void) {
    void *temp_r0;

    temp_r0 = func_020b4cf0();
    if ((M2C_FIELD(temp_r0, s32 *, 0x16C) == 4) && (func_020b65a0(M2C_FIELD(temp_r0, s32 *, 0x164)) != 0)) {
        return 1;
    }
    return 0;
}
