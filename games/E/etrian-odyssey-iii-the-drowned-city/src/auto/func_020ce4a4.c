/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02079b6c(); /* extern */
s32 func_02079cfc(); /* extern */

s32 func_020ce4a4(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r6                  = func_02079cfc(arg0, 0x80, 0, 0xA, arg1, 1) & 1;
    temp_r0                  = temp_r6 & func_02079b6c(arg0 + 5, 0xA, 0, 0x1F, arg1);
    M2C_FIELD(arg0, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 5);
    return temp_r0;
}
