#include "m2c.h"

s32 func_0204be18(void *arg0, s8 arg1) {
    if (arg0 == NULL) {
        return 0;
    }
    M2C_FIELD(arg0, s8 *, 0x24) = arg1;
    return 1;
}
