#include "m2c.h"

s32 func_020f16a4();                                /* extern */

s32 func_020f1730(void) {
    if ((func_020f16a4() & 8) == 8) {
        return 1;
    }
    return 0;
}
