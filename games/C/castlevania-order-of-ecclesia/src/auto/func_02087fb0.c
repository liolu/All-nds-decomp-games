#include "m2c.h"

s32 func_02087fa0();                                /* extern */

s32 func_02087fb0(void) {
    s32 temp_r0;

    temp_r0 = func_02087fa0();
    if (temp_r0 >= 0x79) {
        return -1;
    }
    return temp_r0 + 0x2DA;
}
