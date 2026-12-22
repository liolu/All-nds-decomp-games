/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02008548();                                /* extern */
s32 func_02008584();                                /* extern */

s32 func_020085c0(void) {
    s32 temp_r4;

    temp_r4 = func_02008548();
    return (0x100 - temp_r4) - func_02008584();
}
