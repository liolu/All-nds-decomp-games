#include "m2c.h"

s32 func_020a7298();                     /* extern */
extern s32 *data_027e0058;

s32 func_020a72b0(s32 arg0, M2C_UNK arg1) {
    return func_020a7298(arg1, M2C_FIELD(((arg0 * 0x8C) + *data_027e0058), u8 *, 0x67CD)) * 4;
}
