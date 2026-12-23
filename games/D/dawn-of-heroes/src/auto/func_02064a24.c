/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c44cc;

void func_02064a24(void) {
    M2C_FIELD(M2C_FIELD(&data_020c44cc, void **, 0xC), M2C_UNK(**)(s32, u8, s32),
              0x2C)(0, M2C_FIELD(M2C_FIELD(&data_020c44cc, void **, 0xC), u8 *, 0x1D),
                    M2C_FIELD(M2C_FIELD(&data_020c44cc, void **, 0xC), s32 *, 0x30));
    M2C_FIELD(M2C_FIELD(&data_020c44cc, void **, 0xC), s32 *, 0) = 2;
}
