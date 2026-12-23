/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_021ae4d0;

void func_020373cc(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(data_021ae4d0, s32 *, 0x84) + (arg0 * 0x10)), s32 *, 0x14) = arg1;
}
