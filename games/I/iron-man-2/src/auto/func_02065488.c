/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02065488(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s8 *, 0x76)  = 1;
    M2C_FIELD(arg0, s32 *, 0x80) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x84) = (s32) M2C_FIELD(arg1, s32 *, 4);
}
