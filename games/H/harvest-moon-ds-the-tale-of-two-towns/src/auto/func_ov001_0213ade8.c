/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0212fde0();                   /* extern */
s32 func_ov001_0213a24c();                          /* extern */

s32 func_ov001_0213ade8(void) {
    s32 temp_r0;

    temp_r0 = func_ov001_0213a24c();
    if ((temp_r0 >= 0x6C) && (temp_r0 <= 0x6F) && (func_ov001_0212fde0(0x15) == 0)) {
        return 5;
    }
    if ((temp_r0 >= 0x70) && (temp_r0 <= 0x75) && (func_ov001_0212fde0(0x16) == 0)) {
        return 6;
    }
    return 0;
}
