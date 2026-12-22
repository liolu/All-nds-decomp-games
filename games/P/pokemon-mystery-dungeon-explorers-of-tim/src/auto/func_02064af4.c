#include "m2c.h"

void func_02064af4(void *arg0, s32 arg1) {
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x66) * 0x10)), s16 *, 0x84) = (s16) (arg1 * 0x14);
}
