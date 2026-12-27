/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02277448();  /* extern */
s32 func_ov003_0227913c();                          /* extern */

s32 func_ov003_02277a98(void *arg0) {
    M2C_UNK var_r2;

    if (func_ov003_0227913c() == 0) {
        return 0;
    }
    var_r2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) != 6) {
        var_r2 = 1;
    }
    if (func_ov003_02277448(arg0, 2, var_r2) == 0) {
        return 0;
    }
    return 1;
}
