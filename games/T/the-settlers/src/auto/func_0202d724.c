#include "m2c.h"

extern void *data_0209902c;

void func_0202d724(s32 arg0, s16 *arg1, s16 *arg2) {
    *arg1 = M2C_FIELD(data_0209902c, s16 *, 0xC);
    *arg2 = M2C_FIELD(data_0209902c, s16 *, 0xE);
}
