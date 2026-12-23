/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02021df8();                 /* extern */
extern M2C_UNK data_020a3b10;
extern M2C_UNK data_020a3b34;

void *func_0201f6cc(void *arg0) {
    void *temp_r1;

    func_02021df8(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a3b10;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020a3b34;
    temp_r1                           = arg0 + 0x224;
    M2C_FIELD(arg0, s32 *, 0x224)     = 0;
    M2C_FIELD(temp_r1, s32 *, 4)      = 0;
    M2C_FIELD(temp_r1, s16 *, 8)      = 0;
    return arg0;
}
