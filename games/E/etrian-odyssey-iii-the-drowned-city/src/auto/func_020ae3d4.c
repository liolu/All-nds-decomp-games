/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020702fc();                                /* extern */
s32 func_020a9c68();                                /* extern */

s32 func_020ae3d4(void) {
    if ((func_020a9c68() != 0) && (func_020702fc() != 0)) {
        return 1;
    }
    return 0;
}
