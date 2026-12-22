/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020a0cfc();                                /* extern */
s32 func_020a11e4();                                /* extern */

s32 func_020a0d2c(void) {
    s32 temp_r4;

    temp_r4 = func_020a0cfc();
    if ((temp_r4 - func_020a11e4()) != 0) {
        return 1;
    }
    return 0;
}
