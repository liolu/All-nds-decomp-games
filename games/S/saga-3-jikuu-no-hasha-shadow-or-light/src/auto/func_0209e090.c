/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0209e090(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    if ((arg3 != 1) && (arg3 != 2) && (arg3 != 3)) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(arg1, s32 *, 0xF0);
    M2C_FIELD(arg0, s32 *, 8)    = 2;
    M2C_FIELD(arg0, s32 *, 0xC)  = 5;
    M2C_FIELD(arg0, s32 *, 0x10) = -1;
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
    M2C_FIELD(arg0, s32 *, 0x18) = arg3;
    M2C_FIELD(arg0, s8 *, 0x1C)  = 0;
    return 1;
}
