/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020dd900();                                /* extern */
s32 func_020dd918();                                /* extern */

s32 func_020dd8d8(void) {
    if ((func_020dd918() != 0) && (func_020dd900() == 0)) {
        return 1;
    }
    return 0;
}
