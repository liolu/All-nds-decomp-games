#include "m2c.h"

void *func_0202a0f0();               /* extern */

s32 func_0202a1e4(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_0202a0f0(arg0, -1);
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r0, s32 *, 0x24) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x28) = arg2;
    M2C_FIELD(temp_r0, s8 *, 0x21)  = 3;
    M2C_FIELD(arg0, s32 *, 0x788)   = (s32) (M2C_FIELD(arg0, s32 *, 0x788) + 1);
    return 1;
}
