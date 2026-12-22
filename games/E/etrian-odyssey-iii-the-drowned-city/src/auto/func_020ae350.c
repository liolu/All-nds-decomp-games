/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020702e0();                                /* extern */
void *func_020a9c68();                              /* extern */

s32 func_020ae350(void) {
    void *temp_r0;

    temp_r0 = func_020a9c68();
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x24) == 6) && (func_020702e0() == 1)) {
        return 1;
    }
    return 0;
}
