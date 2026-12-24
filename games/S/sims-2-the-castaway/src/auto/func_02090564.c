#include "m2c.h"

void func_02090564(void *arg0, s16 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        M2C_FIELD(arg0, s16 *, 0xA) = arg1;
    }
}
