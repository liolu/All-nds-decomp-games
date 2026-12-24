#include "m2c.h"

s32 func_020a6ee8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC) + 0x2A + (M2C_FIELD(arg0, u8 *, 0x10) * 2);
}
