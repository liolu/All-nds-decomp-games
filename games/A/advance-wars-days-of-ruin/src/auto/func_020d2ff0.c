#include "m2c.h"

extern s32 *data_027e0058;

u8 func_020d2ff0(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x8C) + *data_027e0058), u8 *, 0x67D5);
}
