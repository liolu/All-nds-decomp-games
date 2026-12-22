#include "m2c.h"

s32 func_0207f2e8();               /* extern */

s32 func_020aa360(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return 1;
    }
    if (func_0207f2e8(M2C_FIELD(arg0, s32 *, 4), arg1, 0) == -1) {
        return 1;
    }
    return 0;
}
