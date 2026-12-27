/* compiler: dsi/1.2 */
#include "m2c.h"

u16 *func_01ff9634();                       /* extern */

s32 func_ov001_020679b0(void *arg0) {
    s32 var_r0;
    u16 *temp_r0;

    temp_r0 = func_01ff9634((s32) M2C_FIELD(arg0, s32 *, 0) >> 8, (s32) M2C_FIELD(arg0, s32 *, 4) >> 8);
    if (temp_r0 != NULL) {
        if (((u32) (*temp_r0 << 0x19) >> 0x1C) == 2) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
