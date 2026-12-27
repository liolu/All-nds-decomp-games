/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeebc;

void func_020a4ec0(void *arg0, s16 arg1) {
    M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x38) * 0x18) + data_021eeebc), s16 *, 0x5E7A) = arg1;
}
