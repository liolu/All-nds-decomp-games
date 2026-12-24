#include "m2c.h"

void func_02094f3c(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x2C) & 3) == 3) {
        M2C_FIELD(arg0, s16 *, 0x30) = (s16) (M2C_FIELD(arg0, s16 *, 0x30) + 1);
    }
}
