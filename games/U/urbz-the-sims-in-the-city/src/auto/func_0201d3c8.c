/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0201d3c8(void *arg0) {
    s8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s8 *, 2);
    if ((s32) temp_r0 < 6) {
        return 3;
    }
    if ((s32) temp_r0 < 0xA) {
        return 0;
    }
    if ((s32) temp_r0 < 0x11) {
        return 1;
    }
    if ((s32) temp_r0 < 0x14) {
        return 2;
    }
    return 3;
}
