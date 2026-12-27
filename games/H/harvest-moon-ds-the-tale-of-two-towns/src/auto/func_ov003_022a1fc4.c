/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov003_022a2ad8();                        /* extern */
s32 *func_ov003_022a2f18();                  /* extern */

s32 func_ov003_022a1fc4(void) {
    s32 *temp_r0;
    s32 var_r5;

    var_r5  = 0;
    temp_r0 = func_ov003_022a2f18(0);
    if ((temp_r0 != NULL) && (*temp_r0 == M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x678))) {
        var_r5 = 1;
    }
    return var_r5;
}
