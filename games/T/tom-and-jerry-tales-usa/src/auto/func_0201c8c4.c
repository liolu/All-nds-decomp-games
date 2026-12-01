#include "m2c.h"

M2C_UNK func_02051ec0(M2C_UNK *, M2C_UNK *, M2C_UNK);
extern M2C_UNK data_020873f0;

void func_0201c8c4(void) {
    u8 sp0[28];
    u16 temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(&data_020873f0, void **, 0x30), u16 *, 0x1FE);
    func_02051ec0(M2C_FIELD(&data_020873f0, void **, 0x30) + 0x1E4, sp0, 0x1A);
    func_02051ec0(sp0, M2C_FIELD(&data_020873f0, void **, 0x30) + 0x1E6, 0x1A);
    M2C_FIELD(M2C_FIELD(&data_020873f0, void **, 0x30), u16 *, 0x1E4) = temp_r4;
}
