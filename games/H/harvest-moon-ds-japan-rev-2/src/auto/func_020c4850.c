/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c487c();                                /* extern */

s32 func_020c4850(void) {
    s32 temp_r4;

    temp_r4 = func_020c487c();
    return func_020c487c() | (temp_r4 << 0x10);
}
