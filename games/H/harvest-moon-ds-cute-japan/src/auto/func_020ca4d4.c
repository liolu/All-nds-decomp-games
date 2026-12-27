/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020ca500();                                /* extern */

s32 func_020ca4d4(void) {
    s32 temp_r4;

    temp_r4 = func_020ca500();
    return func_020ca500() | (temp_r4 << 0x10);
}
