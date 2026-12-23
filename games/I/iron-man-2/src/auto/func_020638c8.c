/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020638c8(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x84) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x88) = (s32) M2C_FIELD(arg1, s32 *, 4);
}
