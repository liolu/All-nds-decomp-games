#include "m2c.h"

s32 func_02038d10();                                /* extern */

s32 func_02038cf4(void *arg0) {
    s32 temp_r4;
    u32 temp_r0;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x18);
    temp_r0 = (temp_r4 * 8) - func_02038d10();
    return (s32) (temp_r0 + (temp_r0 >> 0x1F)) >> 1;
}
