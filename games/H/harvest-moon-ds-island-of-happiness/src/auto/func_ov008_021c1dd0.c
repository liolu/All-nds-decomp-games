#include "m2c.h"

extern M2C_UNK data_ov008_021fd538;

void func_ov008_021c1dd0(void) {
    M2C_FIELD(M2C_FIELD(&data_ov008_021fd538, void **, 0xC), M2C_UNK(**)(M2C_UNK, u8, s32),
              0x2C)(0, M2C_FIELD(M2C_FIELD(&data_ov008_021fd538, void **, 0xC), u8 *, 0x1D),
                    M2C_FIELD(M2C_FIELD(&data_ov008_021fd538, void **, 0xC), s32 *, 0x30));
    M2C_FIELD(M2C_FIELD(&data_ov008_021fd538, void **, 0xC), s32 *, 0) = 2;
}
