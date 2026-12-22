/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020851c8();                                /* extern */

s32 func_02096c4c(void) {
    s32 temp_r0;

    temp_r0 = func_020851c8();
    if (temp_r0 != -1) {
        return temp_r0 + 1;
    }
    return 1;
}
