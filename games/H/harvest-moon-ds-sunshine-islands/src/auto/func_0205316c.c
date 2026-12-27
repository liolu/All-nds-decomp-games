#include "m2c.h"

s32 func_0205316c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x19) & 4) {
        return 1;
    }
    return 0;
}
