/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02069944();                    /* extern */
void *func_020a9c68();                              /* extern */

s32 func_020ae034(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_020a9c68();
    if ((M2C_FIELD(temp_r0, s32 *, 0x2B8) == 1) && (func_02069944(M2C_FIELD(temp_r0, s32 *, 4), arg0) == 1)) {
        return 0;
    }
    return 1;
}
