#include "m2c.h"

extern s32 *data_027e0058;

void func_020a3128(s32 arg0) {
    M2C_FIELD(((arg0 * 0x8C) + *data_027e0058), s8 *, 0x6815) = 0;
}
