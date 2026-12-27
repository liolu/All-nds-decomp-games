#include "m2c.h"

s32 func_02010e24();                                /* extern */

s32 func_02010de0(void) {
    if (func_02010e24() == 0) {
        return 1;
    }
    return 0;
}
