/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern s32 data_020d1b80;

void func_02044b60(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) data_020d1b80;
}
