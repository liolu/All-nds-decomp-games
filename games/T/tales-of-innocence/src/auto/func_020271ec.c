/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020267ec();                                /* extern */
s32 func_02027224();                                /* extern */

s32 func_020271ec(void) {
    if (func_02027224() != 0) {
        return func_020267ec();
    }
    return 1;
}
