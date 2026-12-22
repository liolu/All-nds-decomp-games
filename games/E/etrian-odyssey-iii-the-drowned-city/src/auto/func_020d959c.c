/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201d7c8();                                /* extern */

s32 func_020d959c(void) {
    u32 temp_r0;

    temp_r0 = 0xFF - func_0201d7c8();
    return (s32) (temp_r0 + (temp_r0 >> 0x1F)) >> 1;
}
