#include "m2c.h"

void func_0206b2cc(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + arg1);
    }
    M2C_FIELD(arg0, s32 *, 0x88) = 0x2D;
}
