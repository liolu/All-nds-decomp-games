/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206bb28(void *arg0) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0xAA);
    if ((temp_r0 == 0) || (temp_r0 == 7)) {
        return 0;
    }
    return 1;
}
