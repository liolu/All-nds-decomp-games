#include "m2c.h"

s32 func_020f16a4();                                /* extern */

s32 func_020f174c(void) {
    if ((func_020f16a4() & 0x20) == 0x20) {
        return 1;
    }
    return 0;
}
