/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02160004;

void func_020e6f18(void) {
    M2C_FIELD(M2C_FIELD(&data_02160004, void **, 0xC), M2C_UNK(**)(s32, u8, s32),
              0x2C)(0, M2C_FIELD(M2C_FIELD(&data_02160004, void **, 0xC), u8 *, 0x1D),
                    M2C_FIELD(M2C_FIELD(&data_02160004, void **, 0xC), s32 *, 0x30));
    M2C_FIELD(M2C_FIELD(&data_02160004, void **, 0xC), s32 *, 0) = 2;
}
