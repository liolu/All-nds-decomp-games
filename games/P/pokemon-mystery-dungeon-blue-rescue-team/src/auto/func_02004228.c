/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020ddf84;

u8 func_02004228(void) {
    u8 var_r0;

    if (M2C_FIELD(data_020ddf84, s16 *, 0x6896) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
