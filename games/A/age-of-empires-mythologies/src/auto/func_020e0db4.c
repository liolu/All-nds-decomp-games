/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02114354();                         /* extern */
M2C_UNK func_021143a8();                      /* extern */
extern M2C_UNK data_0215fd44;

s32 func_020e0db4(void) {
    s32 temp_r4;

    if (M2C_FIELD(&data_0215fd44, void **, 8) == NULL) {
        return 0x16;
    }
    func_02114354(M2C_FIELD(&data_0215fd44, void **, 8) + 0x13D8);
    temp_r4 = M2C_FIELD(M2C_FIELD(&data_0215fd44, void **, 8), s32 *, 0x1004);
    func_021143a8(M2C_FIELD(&data_0215fd44, void **, 8) + 0x13D8);
    return temp_r4;
}
