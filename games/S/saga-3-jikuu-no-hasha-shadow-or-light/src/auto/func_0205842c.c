/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020410f8();                                /* extern */

s32 func_0205842c(s32 arg0, s32 *arg1) {
    if (func_020410f8() == 0) {
        return 0;
    }
    if (*arg1 == 0x4453524E) {
        return 1;
    }
    return 0;
}
