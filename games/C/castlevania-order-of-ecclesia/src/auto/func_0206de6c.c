#include "m2c.h"

s32 func_0206de6c(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0xC) & 0x20) && (M2C_FIELD(arg0, u8 *, 0xE) == 2)) {
        return 1;
    }
    return 0;
}
