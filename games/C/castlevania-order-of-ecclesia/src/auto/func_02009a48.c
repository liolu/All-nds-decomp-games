#include "m2c.h"

s32 func_020099d0();                                /* extern */
s32 func_02009a0c();                                /* extern */

s32 func_02009a48(void) {
    s32 temp_r4;

    temp_r4 = func_020099d0();
    return (0x100 - temp_r4) - func_02009a0c();
}
