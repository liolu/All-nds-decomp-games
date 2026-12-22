#include "m2c.h"

void func_020194ac(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + arg1);
    }
}
