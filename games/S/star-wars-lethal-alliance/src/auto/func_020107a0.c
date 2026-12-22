#include "m2c.h"

void func_020107a0(s32 *arg0, void *arg1) {
    *arg0 = M2C_FIELD(arg1, s32 *, 0x70) + (M2C_FIELD(arg1, s32 *, 0x74) * 4);
}
