/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

void func_02053fcc(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        M2C_FIELD(arg0, s32 *, 0xA4) = 1;
        M2C_FIELD(arg0, s32 *, 0xA8) = arg1;
        M2C_FIELD(arg0, s32 *, 0xAC) = arg2;
        M2C_FIELD(arg0, s32 *, 0xB0) = arg3;
        M2C_FIELD(arg0, s32 *, 0xB4) = arg4;
        M2C_FIELD(arg0, s32 *, 0xB8) = arg5;
        M2C_FIELD(arg0, s32 *, 0xBC) = arg6;
        M2C_FIELD(arg0, s32 *, 0xC0) = arg7;
    }
}
