#include "m2c.h"

extern s32 *data_027e0058;

u32 func_020a33c4(s32 arg0) {
    return (u32) (M2C_FIELD(((arg0 * 0x8C) + *data_027e0058), s32 *, 0x6810) << 0x14) >> 0x1E;
}
