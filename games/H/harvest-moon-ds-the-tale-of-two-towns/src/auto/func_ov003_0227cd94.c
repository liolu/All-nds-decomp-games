/* compiler: dsi/1.2 */
#include "m2c.h"

u32 func_ov003_0227c15c();                          /* extern */

s32 func_ov003_0227cd94(s32 arg0, s32 *arg1) {
    u32 temp_r0;

    temp_r0 = func_ov003_0227c15c();
    if (temp_r0 == 0) {
        return 0;
    }
    if (arg1 != NULL) {
        *arg1 = ((temp_r0 << 0x18) & 0xFF000000) |
                (((temp_r0 << 8) & 0xFF0000) | ((u8) (temp_r0 >> 0x18) | ((temp_r0 >> 8) & 0xFF00)));
    }
    return 1;
}
