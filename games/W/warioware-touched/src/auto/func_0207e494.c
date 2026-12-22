/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0207e4b4();                                /* extern */
s32 func_0207e4e0();                                /* extern */

s32 func_0207e494(void) {
    s32 temp_r4;

    temp_r4 = func_0207e4e0();
    return (0x100 - temp_r4) - func_0207e4b4();
}
