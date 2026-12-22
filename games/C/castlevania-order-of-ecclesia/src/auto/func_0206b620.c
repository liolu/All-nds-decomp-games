#include "m2c.h"

s32 func_02051114();                                /* extern */

s32 func_0206b620(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x120) & 2) {
        return 1;
    }
    return func_02051114();
}
