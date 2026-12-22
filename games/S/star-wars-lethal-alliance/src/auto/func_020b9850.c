#include "m2c.h"

void func_020b9850(s32 arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, s16 *, 0) = (s16) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg2, s16 *, 2) = (s16) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg2, s16 *, 4) = (s16) M2C_FIELD(arg1, s32 *, 8);
}
