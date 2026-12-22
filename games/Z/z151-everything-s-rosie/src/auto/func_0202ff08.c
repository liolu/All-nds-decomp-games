/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0202e688();                    /* extern */

void func_0202ff08(s32 *arg0, s32 *arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = *arg1;
    if (temp_r0 != 0) {
        temp_r0_2 = func_0202e688(temp_r0, arg2);
        if (temp_r0_2 != 0) {
            *arg0 = temp_r0_2;
            return;
        }
    }
    *arg0 = 0;
}
