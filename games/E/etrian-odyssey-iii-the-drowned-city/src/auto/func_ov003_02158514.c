/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201c3e8();                                /* extern */
s32 func_ov003_021584bc();                          /* extern */

s32 func_ov003_02158514(void) {
    s32 temp_r4;

    temp_r4 = func_ov003_021584bc();
    if (func_0201c3e8() >= temp_r4) {
        return 1;
    }
    return 0;
}
