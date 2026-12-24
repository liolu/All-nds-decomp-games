#include "m2c.h"

s32 func_020505ac(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x48) == M2C_FIELD(arg0, s32 *, 0x4C)) {
        return 1;
    }
    return 0;
}
