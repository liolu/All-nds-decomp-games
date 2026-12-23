/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02073168(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s16 *, 0x18) + (arg1 >> 0xC));
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s16 *, 0x1A) + (arg2 >> 0xC));
}
