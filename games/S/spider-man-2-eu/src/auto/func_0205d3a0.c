/* compiler: 1.2/b56 */
#include "m2c.h"

u32 func_0205bcdc();                    /* extern */

s32 func_0205d3a0(s32 *arg0) {
    u32 temp_r0;

    temp_r0 = func_0205bcdc(*arg0, 0x20);
    if (temp_r0 < 0x20U) {
        return 0;
    }
    return (temp_r0 - 0x20) & ~0x1F;
}
