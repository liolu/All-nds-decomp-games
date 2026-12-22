#include "m2c.h"

extern s32 *data_027e0058;

void func_020d327c(s32 arg0, s8 arg1) {
    M2C_FIELD(((arg0 * 0x8C) + *data_027e0058), s8 *, 0x67D4) = arg1;
}
