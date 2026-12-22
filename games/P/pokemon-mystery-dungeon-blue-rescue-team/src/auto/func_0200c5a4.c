/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020ded14;

void func_0200c5a4(void) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(data_020ded14, u8 *, 4);
    if ((u32) temp_r0 <= 2U) {
        M2C_FIELD(data_020ded14, u8 *, 4) = 1U;
        return;
    }
    if ((u32) (u8) (temp_r0 + 0xFD) <= 2U) {
        M2C_FIELD(data_020ded14, u8 *, 4) = 4U;
    }
}
