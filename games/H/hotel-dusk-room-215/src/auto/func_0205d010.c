#include "m2c.h"

void func_0205d010(void *arg0, s16 arg1) {
    s16 temp_r2;

    M2C_FIELD(arg0, s16 *, 0) = arg1;
    temp_r2                   = M2C_FIELD(arg0, s16 *, 0);
    if ((s32) M2C_FIELD(arg0, s16 *, 2) > (s32) temp_r2) {
        M2C_FIELD(arg0, s16 *, 2) = temp_r2;
    }
}
