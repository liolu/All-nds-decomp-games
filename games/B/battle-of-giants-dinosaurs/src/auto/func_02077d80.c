/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

s32 func_02077d80(void *arg0, void *arg1, s32 arg2) {
    return M2C_FIELD(arg0, s32 *, 8) + (arg2 << 0xB) +
           ((M2C_FIELD(arg1, s32 *, 0) + (M2C_FIELD(arg1, s32 *, 4) << 5)) * M2C_FIELD(arg0, u8 *, 0x14));
}
