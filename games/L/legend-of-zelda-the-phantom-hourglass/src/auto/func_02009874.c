#include "m2c.h"

s32 func_020097fc();                                /* extern */
s32 func_02009838();                                /* extern */

s32 func_02009874(void) {
    s32 temp_r4;

    temp_r4 = func_020097fc();
    return (0x100 - temp_r4) - func_02009838();
}
