/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov003_02158858();                          /* extern */

s32 func_ov003_02159308(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_ov003_02158858();
    if (temp_r0 == 0) {
        return 1;
    }
    if (M2C_FIELD((temp_r0 + arg0), s8 *, 0x54) == 2) {
        return 1;
    }
    return 0;
}
