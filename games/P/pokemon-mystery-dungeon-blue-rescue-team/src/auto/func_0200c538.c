/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020ded14;

u8 func_0200c538(void) {
    u8 var_r0;

    if ((u32) (u8) (M2C_FIELD(data_020ded14, u8 *, 4) + 0xFD) <= 2U) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
