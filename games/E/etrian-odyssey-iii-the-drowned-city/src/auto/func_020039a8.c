/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0200395c();                                /* extern */

s32 func_020039a8(void) {
    if (func_0200395c() & 0x10000000) {
        return 1;
    }
    return 0;
}
