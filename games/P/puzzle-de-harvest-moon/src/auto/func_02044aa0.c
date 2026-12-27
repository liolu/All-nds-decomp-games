#include "m2c.h"

s32 func_02044a28();                                /* extern */
s32 func_02044a64();                                /* extern */

s32 func_02044aa0(void) {
    s32 temp_r4;

    temp_r4 = func_02044a28();
    return (0x100 - temp_r4) - func_02044a64();
}
