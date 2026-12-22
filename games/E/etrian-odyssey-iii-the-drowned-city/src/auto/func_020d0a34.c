/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020d0a0c();                                /* extern */
s32 func_020d0d78();                                /* extern */

s32 func_020d0a34(void) {
    if ((func_020d0a0c() != 0) && (func_020d0d78() == 1)) {
        return 1;
    }
    return 0;
}
