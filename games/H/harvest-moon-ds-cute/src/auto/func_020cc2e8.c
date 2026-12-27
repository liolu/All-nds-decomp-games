#include "m2c.h"

s32 func_020cc2e8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xE) & 1) {
        return 1;
    }
    return 0;
}
