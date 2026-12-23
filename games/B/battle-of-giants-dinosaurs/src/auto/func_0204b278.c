/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02040690();            /* extern */
extern M2C_UNK data_020c6240;

void func_0204b278(s32 arg0) {
    s32 temp_r2;
    s32 temp_r3;

    temp_r2 = ~(1 << arg0);
    M2C_FIELD(M2C_FIELD(&data_020c6240, void **, 0xC), u16 *, 2) =
        (u16) (M2C_FIELD(M2C_FIELD(&data_020c6240, void **, 0xC), u16 *, 2) & temp_r2);
    M2C_FIELD(M2C_FIELD(&data_020c6240, void **, 0xC), u16 *, 4) =
        (u16) (temp_r2 & M2C_FIELD(M2C_FIELD(&data_020c6240, void **, 0xC), u16 *, 4));
    temp_r3                                                                      = arg0 * 0x590;
    M2C_FIELD((M2C_FIELD(&data_020c6240, void **, 0xC) + temp_r3), s32 *, 0x590) = 0;
    M2C_FIELD((M2C_FIELD(&data_020c6240, void **, 0xC) + temp_r3), s32 *, 0x594) = 0;
    M2C_FIELD((M2C_FIELD(&data_020c6240, void **, 0xC) + temp_r3), s16 *, 0x598) = 0;
    M2C_FIELD((M2C_FIELD(&data_020c6240, void **, 0xC) + temp_r3), s16 *, 0x59C) = 0;
    func_02040690(0, M2C_FIELD(&data_020c6240, void **, 0xC) + 0x10 + temp_r3, 0x4C0);
}
