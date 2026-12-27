#include "m2c.h"

s32 func_020cb548();                                /* extern */

s32 func_020cb58c(void) {
    s32 temp_r4;

    temp_r4 = func_020cb548();
    return func_020cb548() | (temp_r4 << 0x10);
}
