#include "m2c.h"

s32 func_020902b4(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 4) == 0) && (M2C_FIELD(arg0, s32 *, 8) == 0)) {
        return 1;
    }
    return 0;
}
