/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov003_02158858();                          /* extern */

void func_ov003_021592dc(s32 arg0, s8 arg1) {
    s32 temp_r0;

    temp_r0 = func_ov003_02158858();
    if (temp_r0 != 0) {
        M2C_FIELD((temp_r0 + arg0), s8 *, 0x54)        = arg1;
        M2C_FIELD((temp_r0 + (arg0 * 4)), s32 *, 0x44) = 0;
    }
}
