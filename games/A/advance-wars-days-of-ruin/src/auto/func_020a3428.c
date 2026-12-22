#include "m2c.h"

extern s32 *data_027e0058;

void func_020a3428(s32 arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1                         = (arg0 * 0x8C) + (*data_027e0058 + 0x67A4);
    M2C_FIELD(temp_r1, s32 *, 0x6C) = (s32) ((M2C_FIELD(temp_r1, s32 *, 0x6C) & ~0x3000) | ((u32) (arg1 << 0x1E) >> 0x12));
}
