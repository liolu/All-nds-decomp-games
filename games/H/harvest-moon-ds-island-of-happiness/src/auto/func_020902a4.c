#include "m2c.h"

s32 func_020902a4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x11) & 4) {
        return 1;
    }
    return 0;
}
