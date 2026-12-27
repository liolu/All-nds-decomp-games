/* compiler: dsi/1.2 */
#include "m2c.h"

u32 func_0200c174();                                /* extern */

s32 func_ov001_02066a00(void) {
    u32 temp_r0;

    temp_r0 = func_0200c174();
    if ((temp_r0 >= 6U) && (temp_r0 < 0x15U)) {
        return 0;
    }
    return 1;
}
