#include "m2c.h"

s32 func_0209e4c0(void *);                          /* extern */

s32 func_020a3990(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0xD4) != 0) && (func_0209e4c0(arg0 + 0xCC) != 0)) {
        return 1;
    }
    return 0;
}
