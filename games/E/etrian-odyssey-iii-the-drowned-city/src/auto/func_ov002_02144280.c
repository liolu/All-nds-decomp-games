/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov002_02144270();                        /* extern */

s32 func_ov002_02144280(void) {
    s32 var_r1;
    void *temp_r0;

    temp_r0 = func_ov002_02144270();
    var_r1  = 1;
    if (temp_r0 == NULL) {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        return 0;
    }
    return M2C_FIELD(temp_r0, s32 *, 8);
}
