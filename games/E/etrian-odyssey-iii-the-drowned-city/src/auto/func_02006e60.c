/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02006de8();                                /* extern */
s32 func_02006e24();                                /* extern */

s32 func_02006e60(void) {
    s32 temp_r4;

    temp_r4 = func_02006de8();
    return (0x100 - temp_r4) - func_02006e24();
}
