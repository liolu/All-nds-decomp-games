/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02299300();                          /* extern */
M2C_UNK func_ov003_0229f344();                      /* extern */
void *func_ov003_022a2ad8();                        /* extern */

s32 func_ov003_022992c8(void) {
    s32 var_r4;

    if (func_ov003_02299300() != 0) {
        func_ov003_0229f344();
        var_r4 = 1;
    } else {
        func_ov003_022a2ad8();
        var_r4 = 0;
    }
    M2C_FIELD(func_ov003_022a2ad8(), s8 *, 0x7B5) = 0;
    return var_r4;
}
