/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02030b5c();                            /* extern */
extern M2C_UNK data_02104098;
extern M2C_UNK data_02104178;

M2C_UNK *func_02030bc0(void) {
    if (!(0x80 & M2C_FIELD(&data_02104098, s32 *, 0x7C))) {
        func_02030b5c();
        M2C_FIELD(&data_02104098, s32 *, 0x7C) = (s32) (0x80 | M2C_FIELD(&data_02104098, s32 *, 0x7C));
    }
    return &data_02104178;
}
