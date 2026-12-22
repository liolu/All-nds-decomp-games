/* compiler: dsi/1.1p1 */
#include "m2c.h"

u32 func_0203e538(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0);
    if (((temp_r1 == 0x10) || (temp_r1 == 0x17)) && (M2C_FIELD(arg0, u8 *, 5) != 0)) {
        return 0U;
    }
    return (u32) (M2C_FIELD(arg0, u8 *, 6) << 0x1B) >> 0x1F;
}
