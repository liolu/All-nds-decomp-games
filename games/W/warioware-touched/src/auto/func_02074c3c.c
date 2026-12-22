/* compiler: 1.2/base */
#include "m2c.h"

u32 func_02067384();                    /* extern */

s32 func_02074c3c(s32 *arg0) {
    u32 temp_r0;

    temp_r0 = func_02067384(*arg0, 0x20);
    if (temp_r0 < 0x20U) {
        return 0;
    }
    return (temp_r0 - 0x20) & ~0x1F;
}
