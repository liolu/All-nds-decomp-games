/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0201b13c(void *arg0) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 8);
    return (s32) (temp_r0 + (temp_r0 >> 0x1F)) >> 1;
}
