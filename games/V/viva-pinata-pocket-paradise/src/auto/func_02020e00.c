/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02020e00(void *arg0, s16 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg1 != M2C_FIELD(arg0, s16 *, 0x33C)) {
        M2C_FIELD(arg0, s16 *, 0x33E) = arg1;
        M2C_FIELD(arg0, s32 *, 0x340) = arg3;
        M2C_FIELD(arg0, s32 *, 0x348) = arg2;
        M2C_FIELD(arg0, s8 *, 0x34C)  = 1;
        M2C_FIELD(arg0, s32 *, 0x344) = arg4;
    }
}
