#include "m2c.h"

s32 func_ov002_021a20b4(void *arg0) {
    return (((u32) (M2C_FIELD(arg0, u8 *, 3) << 0x1D) >> 0x1D) * 5) + ((u32) (M2C_FIELD(arg0, u8 *, 2) << 0x18) >> 0x1C);
}
