/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02090e48();
void func_01ff80e0();
extern M2C_UNK data_0215a30c;
extern M2C_UNK data_0215f8c4;
extern M2C_UNK data_021e29b0;
extern M2C_UNK data_021e2b1c;

s32 func_02090ec8(s32 arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215f8c4;
    func_02090e48((s32) &data_021e2b1c, arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215a30c;
    *M2C_FIELD(arg0, s32 **, 4)    = 0;
    func_01ff80e0((s32) M2C_FIELD(arg0, s32 **, 4), arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0)              = (M2C_UNK *) M2C_FIELD(&data_021e29b0, M2C_UNK **, 0x18);
    M2C_FIELD(&data_021e29b0, M2C_UNK **, 0x18) = (M2C_UNK *) arg0;
    M2C_FIELD(&data_021e29b0, u16 *, 0x1C)      = (u16) (M2C_FIELD(&data_021e29b0, u16 *, 0x1C) + 1);
    return arg0;
}
