#include "m2c.h"

void func_02056bb0(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & ~0x18);
    if (arg1 != -1) {
        M2C_FIELD(arg0, s16 *, 0xD0) = arg1;
    }
}
