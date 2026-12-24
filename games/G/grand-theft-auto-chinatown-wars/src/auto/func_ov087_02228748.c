/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov087_02228748(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xB84) = 0;
    M2C_FIELD(arg0, s32 *, 0xB88) = 0;
    M2C_FIELD(arg0, s8 *, 0xB8C)  = 1;
    M2C_FIELD(arg0, s8 *, 0xB8D)  = 1;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xB80) = arg1;
    }
}
