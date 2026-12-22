/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0208ec74(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if ((temp_r1 != 0) && (M2C_FIELD((temp_r1 + (M2C_FIELD(arg0, s32 *, 0x1C) * 4)), s32 *, 0xB70) == 2)) {
        return 1;
    }
    return 0;
}
