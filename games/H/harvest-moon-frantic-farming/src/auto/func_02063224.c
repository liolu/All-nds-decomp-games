#include "m2c.h"

s32 func_02063224(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x7C) == 7) {
        return 1;
    }
    return 0;
}
