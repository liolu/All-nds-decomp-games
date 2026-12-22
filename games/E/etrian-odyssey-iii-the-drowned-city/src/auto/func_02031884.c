/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02031884(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if ((temp_r0 & 4) && (temp_r0 & 8)) {
        return 1;
    }
    return 0;
}
