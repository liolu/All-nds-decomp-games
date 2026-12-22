/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0203c49c();                                /* extern */
s32 func_0203c4dc();                                /* extern */

s32 func_0203c47c(void) {
    s32 temp_r4;

    temp_r4 = func_0203c4dc();
    return (0x100 - temp_r4) - func_0203c49c();
}
