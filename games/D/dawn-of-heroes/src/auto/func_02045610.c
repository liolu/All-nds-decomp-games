/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02045610(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0)      = arg1;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, void **, 0x10) = (void *) (arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
}
