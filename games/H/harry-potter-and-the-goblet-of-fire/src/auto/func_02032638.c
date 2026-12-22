/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

void func_02032638(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg1, s32 *, 4);
}
