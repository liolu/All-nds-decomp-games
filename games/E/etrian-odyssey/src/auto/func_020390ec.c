#include "m2c.h"

extern void *data_020f077c;

void func_020390ec(void) {
    M2C_FIELD(data_020f077c, s32 *, 0x2900) = (s32) (M2C_FIELD(data_020f077c, s32 *, 0x2900) + 1);
}
