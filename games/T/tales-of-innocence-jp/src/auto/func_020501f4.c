/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02042aac();        /* extern */
extern M2C_UNK data_0210e4bc;
extern M2C_UNK data_0210e4f0;
extern M2C_UNK data_0210e570;

M2C_UNK *func_020501f4(void) {
    if (!(8 & M2C_FIELD(&data_0210e4f0, s32 *, 0x7C))) {
        func_02042aac(&data_0210e4bc, &data_0210e570);
        M2C_FIELD(&data_0210e4f0, s32 *, 0x7C) = (s32) (8 | M2C_FIELD(&data_0210e4f0, s32 *, 0x7C));
    }
    return &data_0210e570;
}
