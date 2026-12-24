#include "m2c.h"

void func_0202849c(void *arg0, s16 *arg1, s16 *arg2, s16 *arg3, s16 *arg4) {
    *arg1 = (s16) M2C_FIELD(arg0, s32 *, 0x18);
    *arg2 = M2C_FIELD(arg0, s16 *, 0x2A);
    *arg3 = M2C_FIELD(arg0, s16 *, 0x2C);
    *arg4 = M2C_FIELD(arg0, s16 *, 0x2E);
}
