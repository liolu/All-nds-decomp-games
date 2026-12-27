#include "m2c.h"

s32 func_02055c9c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xF2) != 0) {
        return 1;
    }
    return 0;
}
