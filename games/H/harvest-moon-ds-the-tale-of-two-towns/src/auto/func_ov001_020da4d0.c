/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020da0a4();                          /* extern */
s32 func_ov001_020da4a8();                          /* extern */

s32 func_ov001_020da4d0(void) {
    s32 temp_r4;

    temp_r4 = func_ov001_020da0a4();
    if (temp_r4 >= func_ov001_020da4a8()) {
        return 1;
    }
    return 0;
}
