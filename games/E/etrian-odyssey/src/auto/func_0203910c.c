#include "m2c.h"

extern void *data_020f077c;

void func_0203910c(s32 arg0) {
    M2C_FIELD(data_020f077c, s32 *, 0x2908) = (s32) (M2C_FIELD(data_020f077c, s32 *, 0x2908) + arg0);
}
