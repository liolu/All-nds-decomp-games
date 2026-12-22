#include "m2c.h"

s32 func_0200214c();                                /* extern */

s32 func_020021ac(void) {
    s32 temp_r4;

    temp_r4 = func_0200214c();
    return func_0200214c() | (temp_r4 << 0x10);
}
