/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

u32 func_0200df84();                        /* extern */

s32 func_0201627c(s32 *arg0) {
    u32 temp_r0;

    temp_r0 = func_0200df84(*arg0, 0x20);
    if (temp_r0 < 0x20U) {
        return 0;
    }
    return (temp_r0 - 0x20) & ~0x1F;
}
