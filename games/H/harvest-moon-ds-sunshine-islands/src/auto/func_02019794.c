#include "m2c.h"

s32 func_0201971c();                                /* extern */
s32 func_02019758();                                /* extern */

s32 func_02019794(void) {
    s32 temp_r4;

    temp_r4 = func_0201971c();
    return (0x100 - temp_r4) - func_02019758();
}
