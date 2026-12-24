/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov170_02236c1c();      /* extern */
extern M2C_UNK data_021e1a3c;

void func_ov170_02237324(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), void **, 0xAC);
    func_ov170_02236c1c(M2C_FIELD(&data_021e1a3c, void **, 4), M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(temp_r4, s32 *, 0x74),
                        M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(temp_r4, s32 *, 0x78));
}
