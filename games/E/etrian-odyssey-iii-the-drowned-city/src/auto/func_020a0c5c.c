/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201bbb0();                                /* extern */

s32 func_020a0c5c(u32 arg0) {
    if (arg0 >= 0x1EU) {
        return 0;
    }
    return (arg0 * 0x118) + (func_0201bbb0() + 0x10);
}
