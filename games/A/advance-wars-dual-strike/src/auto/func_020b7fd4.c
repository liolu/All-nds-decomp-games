/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b8640();                                /* extern */
s32 func_020b9904();                                /* extern */
s32 func_020b9a24();                                /* extern */

s32 func_020b7fd4(void) {
    s32 temp_r0;

    if (func_020b8640() == 1) {
        return 0;
    }
    temp_r0 = func_020b9904();
    if (temp_r0 == 0) {
        return 0;
    }
    if (func_020b9a24() < (s32) (temp_r0 + 5)) {
        return 1;
    }
    return 0;
}
