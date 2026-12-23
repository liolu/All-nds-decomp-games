/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0207bd2c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32, s32),
              0x14)(arg0, (arg1 - ((s32) M2C_FIELD(arg0, s32 *, 0x54) >> 1)) << 0xC,
                    (arg2 - ((s32) M2C_FIELD(arg0, s32 *, 0x5C) >> 1)) << 0xC);
}
