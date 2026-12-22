/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0200590c();                                /* extern */

s32 func_020058e8(void) {
    s32 temp_r0;

    temp_r0 = func_0200590c();
    return (s32) (temp_r0 + ((u32) (temp_r0 >> 1) >> 0x1E)) >> 2;
}
