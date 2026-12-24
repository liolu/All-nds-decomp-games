#include "m2c.h"

void func_0208115c(s32 arg0, s32 arg1, s16 arg2) {
    void *temp_r1;

    temp_r1                          = arg0 + (arg1 * 4);
    M2C_FIELD(temp_r1, s16 *, 0x188) = arg2;
    M2C_FIELD(temp_r1, s8 *, 0x18A)  = 1;
}
