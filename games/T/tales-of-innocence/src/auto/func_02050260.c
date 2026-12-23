/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02050224();                            /* extern */
extern M2C_UNK data_0210e4f0;
extern M2C_UNK data_0210e5a0;

M2C_UNK *func_02050260(void) {
    if (!(0x80 & M2C_FIELD(&data_0210e4f0, s32 *, 0x7C))) {
        func_02050224();
        M2C_FIELD(&data_0210e4f0, s32 *, 0x7C) = (s32) (0x80 | M2C_FIELD(&data_0210e4f0, s32 *, 0x7C));
    }
    return &data_0210e5a0;
}
