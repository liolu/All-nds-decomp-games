/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02048824(void *arg0, s32 arg1) {
    *(s32 *) ((s8 *) arg0 + (M2C_FIELD(arg0, s32 *, 0x140) * 4)) = arg1;
    M2C_FIELD(arg0, s32 *, 0x140)                                = (s32) (M2C_FIELD(arg0, s32 *, 0x140) + 1);
}
