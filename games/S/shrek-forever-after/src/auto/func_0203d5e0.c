/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020e5900();        /* extern */
extern M2C_UNK data_02141eec;
extern M2C_UNK data_02141f20;
extern M2C_UNK data_02141fa0;

M2C_UNK *func_0203d5e0(void) {
    if (!(8 & M2C_FIELD(&data_02141f20, s32 *, 0x7C))) {
        func_020e5900(&data_02141eec, &data_02141fa0);
        M2C_FIELD(&data_02141f20, s32 *, 0x7C) = (s32) (8 | M2C_FIELD(&data_02141f20, s32 *, 0x7C));
    }
    return &data_02141fa0;
}
