#include "m2c.h"

s32 func_020a8558();                                /* extern */

s32 func_020a8f9c(void) {
    if (func_020a8558() != 0xB) {
        return 1;
    }
    return 0;
}
