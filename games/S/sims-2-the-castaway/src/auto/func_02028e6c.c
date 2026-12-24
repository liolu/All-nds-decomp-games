#include "m2c.h"

s32 func_02028e6c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) == 4) {
        return 1;
    }
    return 0;
}
