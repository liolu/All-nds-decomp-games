/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020b4cf0();                                /* extern */

u16 func_020b63d8(u32 arg0) {
    s32 temp_r0;

    temp_r0 = func_020b4cf0();
    if (arg0 >= 0x63U) {
        return 0U;
    }
    return M2C_FIELD((temp_r0 + (arg0 * 4)), u16 *, 0x188);
}
