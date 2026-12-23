/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203d610();                            /* extern */
extern M2C_UNK data_02141f20;
extern M2C_UNK data_02142000;

M2C_UNK *func_0203d674(void) {
    if (!(0x80 & M2C_FIELD(&data_02141f20, s32 *, 0x7C))) {
        func_0203d610();
        M2C_FIELD(&data_02141f20, s32 *, 0x7C) = (s32) (0x80 | M2C_FIELD(&data_02141f20, s32 *, 0x7C));
    }
    return &data_02142000;
}
