#include "m2c.h"

s32 func_0206f92c(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0xC) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x10) < 0x1000)) {
        return 1;
    }
    return 0;
}
