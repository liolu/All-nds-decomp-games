/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02114354();                         /* extern */
M2C_UNK func_021143a8();                      /* extern */
extern M2C_UNK data_0215fd44;

void func_020e14d4(s32 arg0) {
    func_02114354(M2C_FIELD(&data_0215fd44, void **, 8) + 0x13D8);
    M2C_FIELD(M2C_FIELD(&data_0215fd44, void **, 8), s32 *, 0x1004) = arg0;
    func_021143a8(M2C_FIELD(&data_0215fd44, void **, 8) + 0x13D8);
}
