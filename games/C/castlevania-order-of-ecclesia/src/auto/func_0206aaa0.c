#include "m2c.h"

void *func_0206a748();                  /* extern */
s32 func_0206aa6c();                         /* extern */

s32 func_0206aaa0(s32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;
    void *temp_r4;

    if (arg2 <= 0) {
        return 1;
    }
    temp_r4 = func_0206a748(arg1, arg2);
    temp_r0 = func_0206aa6c(arg1);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0 >= (s32) M2C_FIELD(temp_r4, u8 *, 0xA)) {
        return 1;
    }
    return 0;
}
