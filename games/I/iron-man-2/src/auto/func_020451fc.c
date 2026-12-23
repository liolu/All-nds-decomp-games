/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020451fc(M2C_UNK arg0, void *arg1) {
    M2C_FIELD(arg1, M2C_UNK(**)(M2C_UNK, void *, u8, s32, s32, s32),
              0x38)(arg0, arg1 + 4, M2C_FIELD(arg1, u8 *, 0x28), M2C_FIELD(arg1, s32 *, 0x2C), M2C_FIELD(arg1, s32 *, 0x30),
                    M2C_FIELD(arg1, s32 *, 0x34));
}
