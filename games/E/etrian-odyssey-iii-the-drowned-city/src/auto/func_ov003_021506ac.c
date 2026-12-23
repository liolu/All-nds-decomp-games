/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov003_0214fab0();                          /* extern */

void func_ov003_021506ac(s32 arg0, s16 arg1, s8 arg2) {
    s32 temp_r0;

    temp_r0 = func_ov003_0214fab0();
    if (temp_r0 != 0) {
        M2C_FIELD((temp_r0 + (arg0 * 2)), s16 *, 0x60) = arg1;
        M2C_FIELD((temp_r0 + arg0), s8 *, 0x78)        = arg2;
    }
}
