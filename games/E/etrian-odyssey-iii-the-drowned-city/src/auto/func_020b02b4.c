/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020b0280();                                /* extern */

s32 func_020b02b4(u32 arg0) {
    if ((func_020b0280() == 1) && (arg0 >= 0x39DU) && (arg0 < 0x52DU)) {
        return 1;
    }
    return 0;
}
