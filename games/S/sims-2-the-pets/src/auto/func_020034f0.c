/* compiler: 1.2/sp3 */
#include "m2c.h"

s8 *func_020515dc();                        /* extern */

s8 func_020034f0(void *arg0) {
    s8 *temp_r0;
    void *var_r0;

    if (M2C_FIELD(arg0, s32 *, 4) & 8) {
        var_r0 = M2C_FIELD(arg0, void **, 0x14);
    } else {
        var_r0 = NULL;
    }
    temp_r0 = func_020515dc(M2C_FIELD(var_r0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x24));
    if (temp_r0 != NULL) {
        return *temp_r0;
    }
    return -1;
}
