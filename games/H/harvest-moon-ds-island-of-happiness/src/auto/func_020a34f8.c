#include "m2c.h"

s32 func_020a34f8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x65) & 0x14) {
        return 1;
    }
    return 0;
}
