/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0205cce8(M2C_UNK arg0, void *arg1) {
    M2C_FIELD(arg1, M2C_UNK(**)(M2C_UNK, void *, void *, void *, s32, void *, void *, void *, s32),
              0x30)(arg0, arg1 + 4, arg1 + 6, arg1 + 8, M2C_FIELD(arg1, s32 *, 0xC), arg1 + 0x10, arg1 + 0x1C, arg1 + 0x24,
                    (s32) M2C_FIELD(arg1, u8 *, 0x2C));
}
