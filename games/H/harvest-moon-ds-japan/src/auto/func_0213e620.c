/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_022c11f4;

void func_0213e620(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(data_022c11f4, s32 *, 0x7C) + (arg0 * 0x10)), s32 *, 0x14) = arg1;
}
