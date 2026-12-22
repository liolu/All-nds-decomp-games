#include "m2c.h"

s32 func_02010358();                                /* extern */
s32 func_02010394();                                /* extern */

s32 func_020103d0(void) {
    s32 temp_r4;

    temp_r4 = func_02010358();
    return (0x100 - temp_r4) - func_02010394();
}
