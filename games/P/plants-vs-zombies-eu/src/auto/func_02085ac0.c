/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff94b8();                    /* extern */

s32 func_02085ac0(void *arg0) {
    s32 temp_r5;
    s32 temp_r6;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0xC4);
    temp_r6 = M2C_FIELD(arg0, s32 *, 0xC0);
    if (temp_r6 < func_01ff94b8(temp_r5, 3)) {
        return 2;
    }
    if (temp_r6 < func_01ff94b8(temp_r5 * 2, 3)) {
        return 1;
    }
    return 0;
}
