/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020aaa64(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, u8 *, 0x78) != 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x80) = arg2;
        M2C_FIELD(arg0, u8 *, 0x78)  = 0U;
        return 1;
    }
    return 0;
}
