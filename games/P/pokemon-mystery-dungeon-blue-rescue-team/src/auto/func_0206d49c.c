/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020e0788;

s32 func_0206d49c(void) {
    s16 temp_r0;

    temp_r0 = M2C_FIELD(data_020e0788, s16 *, 0x34B4);
    if ((temp_r0 != 0) && ((s32) temp_r0 < 0x32)) {
        return 1;
    }
    return 0;
}
