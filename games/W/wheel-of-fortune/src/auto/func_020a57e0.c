/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020aea10();                                /* extern */

s32 func_020a57e0(void) {
    if (func_020aea10() == 1) {
        return 7;
    }
    return 3;
}
