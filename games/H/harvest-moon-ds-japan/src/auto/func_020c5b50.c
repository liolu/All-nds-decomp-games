/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c5b7c();                                /* extern */

s32 func_020c5b50(void) {
    s32 temp_r4;

    temp_r4 = func_020c5b7c();
    return func_020c5b7c() | (temp_r4 << 0x10);
}
