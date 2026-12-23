/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02079998(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = (s32) M2C_FIELD(arg0, s32 *, 0x30) >> 0xC;
    *arg2 = (s32) M2C_FIELD(arg0, s32 *, 0x34) >> 0xC;
}
