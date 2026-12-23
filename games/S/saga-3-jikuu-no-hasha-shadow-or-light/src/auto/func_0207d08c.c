/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_0207d08c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1F8) =
        (s32) (1 | (((0xFFFFFC03 & M2C_FIELD(arg0, s32 *, 0x1F8)) | ((u32) (arg1 << 0x18) >> 0x16)) & ~1));
    return 1;
}
