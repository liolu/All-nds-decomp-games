/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

extern void *data_020d12fc;

void func_020842d8(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(data_020d12fc, s32 *, 0x84) + (arg0 * 0x10)), s32 *, 0x14) = arg1;
}
