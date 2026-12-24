/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02000ed0();                            /* extern */
extern M2C_UNK data_0215f8b4;
extern M2C_UNK data_021e27b0;

void *func_020738f8(void *arg0) {
    func_02000ed0();
    M2C_FIELD(arg0, M2C_UNK **, 0)        = &data_0215f8b4;
    M2C_FIELD(arg0, s32 *, 0x24)          = 0;
    M2C_FIELD(arg0, s32 *, 0x28)          = 0;
    M2C_FIELD(&data_021e27b0, s32 *, 0xC) = 0xC8;
    return arg0;
}
