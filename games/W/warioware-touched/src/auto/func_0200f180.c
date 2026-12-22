/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0200ece8();                        /* extern */

s32 func_0200f180(s32 arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = (arg1 * 0x30) + arg0;
    if (M2C_FIELD(temp_r2, s32 *, 0x24) == 0) {
        return 0;
    }
    return func_0200ece8(arg0, M2C_FIELD(temp_r2, s32 *, 0x2C));
}
