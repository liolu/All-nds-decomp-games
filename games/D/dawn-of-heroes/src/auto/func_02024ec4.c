/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02024ec4(void *arg0) {
    M2C_FIELD(arg0, s16 *, 6)    = 0;
    M2C_FIELD(arg0, s16 *, 4)    = (s16) M2C_FIELD(arg0, s16 *, 6);
    M2C_FIELD(arg0, s16 *, 2)    = (s16) M2C_FIELD(arg0, s16 *, 4);
    M2C_FIELD(arg0, s16 *, 0)    = (s16) M2C_FIELD(arg0, s16 *, 2);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
