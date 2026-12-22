#include "m2c.h"

void func_020807b0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) | arg1);
}
