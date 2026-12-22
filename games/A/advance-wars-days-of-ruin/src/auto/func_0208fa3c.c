#include "m2c.h"

s32 func_0207cfb8();                             /* extern */
extern s32 *data_027e0058;

s32 func_0208fa3c(void) {
    s32 var_r0;

    if (func_0207cfb8(*data_027e0058 + 0x6EF8) <= 0) {
        var_r0 = 0x10;
    } else {
        var_r0 = 0x18;
    }
    if (var_r0 == 0x10) {
        return 0x5F;
    }
    return 0x7F;
}
