#include "m2c.h"

void *func_0202a0f0();               /* extern */

s32 func_0202a1a4(void *arg0, s16 arg1) {
    void *temp_r0;

    temp_r0 = func_0202a0f0(arg0, -1);
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r0, s16 *, 0x24) = arg1;
    M2C_FIELD(temp_r0, s8 *, 0x21)  = 1;
    M2C_FIELD(arg0, s32 *, 0x788)   = (s32) (M2C_FIELD(arg0, s32 *, 0x788) + 1);
    return 1;
}
