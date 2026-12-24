#include "m2c.h"

s32 func_020a82ac(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 0x100) {
        return 1;
    }
    return 0;
}
