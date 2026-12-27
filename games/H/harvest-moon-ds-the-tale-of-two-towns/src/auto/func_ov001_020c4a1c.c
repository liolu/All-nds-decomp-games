/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b9c8();                                /* extern */
s32 func_ov001_0211d248();                          /* extern */

s32 func_ov001_020c4a1c(void) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_ov001_0211d248();
    temp_r0 = func_0200b9c8();
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r4 == 0x5E) {
        return 0;
    }
    if (temp_r0 == 1) {
        return 1;
    }
    return 0;
}
