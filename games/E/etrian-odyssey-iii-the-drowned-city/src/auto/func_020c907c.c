/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020c8a5c();                              /* extern */
M2C_UNK func_020c90a4();                            /* extern */

s32 func_020c907c(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(func_020c8a5c(), s32 *, 0x4C);
    if ((temp_r0 != 0) && (temp_r0 == 1)) {
        func_020c90a4();
    }
    return 0;
}
