#include "m2c.h"

extern M2C_UNK data_0227e668;

void func_020fa0dc(void) {
    M2C_FIELD(M2C_FIELD(&data_0227e668, void **, 0xC), M2C_UNK(**)(M2C_UNK, u8, s32),
              0x2C)(0, M2C_FIELD(M2C_FIELD(&data_0227e668, void **, 0xC), u8 *, 0x1D),
                    M2C_FIELD(M2C_FIELD(&data_0227e668, void **, 0xC), s32 *, 0x30));
    M2C_FIELD(M2C_FIELD(&data_0227e668, void **, 0xC), s32 *, 0) = 2;
}
