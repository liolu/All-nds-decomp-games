#include "m2c.h"

void func_020902e4(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg1, s16 *, 0) + M2C_FIELD(arg2, s16 *, 0));
    M2C_FIELD(arg0, s16 *, 2) = (s16) (M2C_FIELD(arg1, s16 *, 2) + M2C_FIELD(arg2, s16 *, 2));
}
