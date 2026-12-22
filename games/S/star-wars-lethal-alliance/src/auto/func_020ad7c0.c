#include "m2c.h"

s32 func_020ad7c0(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x14) << 0x1F) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
