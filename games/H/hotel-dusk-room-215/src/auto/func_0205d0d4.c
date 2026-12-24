#include "m2c.h"

void func_0205d0d4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 2) = (s16) (M2C_FIELD(arg0, s16 *, 2) - arg1);
    if ((s32) M2C_FIELD(arg0, s16 *, 2) < 0) {
        M2C_FIELD(arg0, s16 *, 2) = 0;
    }
}
