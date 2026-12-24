#include "m2c.h"

s32 func_020a71e0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 0x80) {
        return 1;
    }
    return 0;
}
