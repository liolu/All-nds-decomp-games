#include "m2c.h"

s32 func_02020534();                                /* extern */

s32 func_020204d8(void) {
    s32 temp_r0;

    temp_r0 = func_02020534();
    if (temp_r0 == 0) {
        return 0;
    }
    return temp_r0 + 4;
}
