#include "m2c.h"

s32 func_02068528(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x82C) == 1) {
        return 1;
    }
    return 0;
}
