/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020054e0();                                /* extern */

s32 func_0200552c(void) {
    if (func_020054e0() & 0x10000000) {
        return 1;
    }
    return 0;
}
