#include "m2c.h"

s32 func_021452ac();                                /* extern */
s32 func_021452e8();                                /* extern */

s32 func_02145324(void) {
    s32 temp_r4;

    temp_r4 = func_021452ac();
    return (0x100 - temp_r4) - func_021452e8();
}
