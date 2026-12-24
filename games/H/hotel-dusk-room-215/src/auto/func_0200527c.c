#include "m2c.h"

void func_0200527c(void *arg0, s8 arg1) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r3 >= (s32) M2C_FIELD(arg0, s32 *, 0x18)) {
        return;
    }
    *(s8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x10) + temp_r3) = arg1;
    M2C_FIELD(arg0, s32 *, 0x14)                            = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + 1);
}
