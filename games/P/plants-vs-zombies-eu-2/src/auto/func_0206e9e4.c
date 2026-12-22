/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02055d08();                          /* extern */

s32 func_0206e9e4(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x658);
    if ((temp_r0 >= 0x38) && (temp_r0 <= 0x41)) {
        return 1;
    }
    if ((func_02055d08(arg0) != 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x688), s32 *, 4) == 0x23)) {
        return 1;
    }
    return 0;
}
