/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02013100(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0xFFF;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = 0x7FFF;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
