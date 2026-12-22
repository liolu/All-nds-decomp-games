#include "m2c.h"

s32 func_020d1938();                             /* extern */
extern void **data_027e0058;

u8 func_020d1a90(void) {
    u16 var_r5;
    u8 var_r0;

    var_r5 = M2C_FIELD(*data_027e0058, u16 *, 0x52A4);
    do {
        var_r5 += 1;
        if (var_r5 == 5) {
            var_r5 = 1;
        }
    } while (func_020d1938((u32) var_r5) == 0);
    if ((u32) var_r5 < (u32) M2C_FIELD(*data_027e0058, u16 *, 0x52A4)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
