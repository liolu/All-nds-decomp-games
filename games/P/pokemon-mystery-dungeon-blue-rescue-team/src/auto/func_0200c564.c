/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020ded14;

s32 func_0200c564(void) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(data_020ded14, u8 *, 4);
    if ((temp_r0 == 1) || (temp_r0 == 2) || (temp_r0 == 0) || (temp_r0 == 6)) {
        return 1;
    }
    return 0;
}
