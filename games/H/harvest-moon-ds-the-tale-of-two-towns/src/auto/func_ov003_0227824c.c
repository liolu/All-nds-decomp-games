/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02277448();  /* extern */

s32 func_ov003_0227824c(void *arg0) {
    M2C_UNK var_r2;
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r1 == 7) {
        return 1;
    }
    var_r2 = 0;
    if (temp_r1 != 6) {
        var_r2 = 1;
    }
    if (func_ov003_02277448(arg0, 2, var_r2) == 0) {
        return 0;
    }
    return 1;
}
