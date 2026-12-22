/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203cf04();                                /* extern */
s32 func_0203df50();                                /* extern */
s32 func_0206d58c();                             /* extern */

s32 func_020807a0(void) {
    s32 temp_r0;

    temp_r0 = func_0203cf04();
    if (temp_r0 == 0) {
        return 0;
    }
    if ((func_0203df50() == 1) && (func_0206d58c(temp_r0) == 3)) {
        return 1;
    }
    return 0;
}
