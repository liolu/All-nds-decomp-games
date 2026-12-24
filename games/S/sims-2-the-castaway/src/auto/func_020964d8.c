#include "m2c.h"

void *func_020965bc();                              /* extern */

s32 func_020964d8(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_020965bc();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (arg2 == ((u32) M2C_FIELD(temp_r0, u32 *, 4) >> 0x18)) {
        return 1;
    }
    return 0;
}
