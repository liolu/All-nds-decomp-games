#include "m2c.h"

s32 func_0204104c(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 8) == 2) && ((s32) M2C_FIELD(arg0, s32 *, 4) >= 0x50)) {
        return 1;
    }
    return 0;
}
