#include "m2c.h"

s32 func_020196cc(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x5C) == 1) {
        return 1;
    }
    return 0;
}
