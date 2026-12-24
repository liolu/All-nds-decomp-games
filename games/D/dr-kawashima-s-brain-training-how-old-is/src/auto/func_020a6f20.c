#include "m2c.h"

s32 func_020a6f20(void *arg0) {
    return (M2C_FIELD(arg0, u8 *, 0x10) * 0x4C) + (M2C_FIELD(arg0, s32 *, 0xC) + 0x30);
}
