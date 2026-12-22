/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020e0788;

u8 func_0206d474(void) {
    u8 var_r0;

    if ((s32) M2C_FIELD(data_020e0788, s16 *, 0x34AE) >= 0x40) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
