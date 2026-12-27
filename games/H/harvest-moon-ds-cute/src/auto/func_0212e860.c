#include "m2c.h"

s32 func_0212e7e8();                                /* extern */
s32 func_0212e824();                                /* extern */

s32 func_0212e860(void) {
    s32 temp_r4;

    temp_r4 = func_0212e7e8();
    return (0x100 - temp_r4) - func_0212e824();
}
