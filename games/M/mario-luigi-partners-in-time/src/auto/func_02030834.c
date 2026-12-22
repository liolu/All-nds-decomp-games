/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_02061e34;

void func_02030834(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(data_02061e34, s32 *, 0x80) + (arg0 * 0x10)), s32 *, 0x14) = arg1;
}
