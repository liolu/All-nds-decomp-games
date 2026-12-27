#include "m2c.h"

s32 func_02049b90();                                /* extern */

s32 func_02049bd4(void) {
    s32 temp_r4;

    temp_r4 = func_02049b90();
    return func_02049b90() | (temp_r4 << 0x10);
}
