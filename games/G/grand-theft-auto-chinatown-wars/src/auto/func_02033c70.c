/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02033c70(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1F0) = (s32) (0xFDFFFFFF & M2C_FIELD(arg0, s32 *, 0x1F0));
    M2C_FIELD(arg0, s8 *, 0x209)  = 0;
    M2C_FIELD(arg0, s8 *, 0x20C)  = 0;
}
