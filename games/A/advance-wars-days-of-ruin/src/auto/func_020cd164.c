#include "m2c.h"

s32 func_020cce64();                             /* extern */
s32 func_020d1980();                             /* extern */
extern s32 *data_027e0058;

s32 func_020cd164(s32 arg0, s32 arg1) {
    s32 temp_r0;

    if (func_020d1980() == 0) {
        return 0;
    }
    if (func_020d1980(arg1) == 0) {
        return 0;
    }
    if (arg0 == arg1) {
        return 0;
    }
    temp_r0 = *data_027e0058 + 0x67A4;
    if (M2C_FIELD(((arg0 * 0x8C) + temp_r0), u8 *, 0x26) == M2C_FIELD(((arg1 * 0x8C) + temp_r0), u8 *, 0x26)) {
        return 0;
    }
    return func_020cce64(arg0);
}
