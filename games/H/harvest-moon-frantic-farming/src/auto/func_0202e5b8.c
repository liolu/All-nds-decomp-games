#include "m2c.h"

s32 func_0202e540();                                /* extern */
s32 func_0202e57c();                                /* extern */

s32 func_0202e5b8(void) {
    s32 temp_r4;

    temp_r4 = func_0202e540();
    return (0x100 - temp_r4) - func_0202e57c();
}
