/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020309a8();        /* extern */
extern M2C_UNK data_02104020;
extern M2C_UNK data_02104098;
extern M2C_UNK data_021041d8;

M2C_UNK *func_02030b2c(void) {
    if (!(0x10 & M2C_FIELD(&data_02104098, s32 *, 0x7C))) {
        func_020309a8(&data_02104020, &data_021041d8);
        M2C_FIELD(&data_02104098, s32 *, 0x7C) = (s32) (0x10 | M2C_FIELD(&data_02104098, s32 *, 0x7C));
    }
    return &data_021041d8;
}
