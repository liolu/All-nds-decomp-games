#include "m2c.h"

void *func_0202fddc();                       /* extern */

s32 func_020322d4(void) {
    s32 var_r4;

    var_r4 = 0;
    if ((func_0202fddc(0) != NULL) && (((u32) (M2C_FIELD(func_0202fddc(0), u8 *, 0x54) << 0x1E) >> 0x1F) != 0)) {
        var_r4 = 1;
    }
    if ((func_0202fddc(1) != NULL) && (((u32) (M2C_FIELD(func_0202fddc(1), u8 *, 0x54) << 0x1E) >> 0x1F) != 0)) {
        var_r4 = 1;
    }
    return var_r4;
}
