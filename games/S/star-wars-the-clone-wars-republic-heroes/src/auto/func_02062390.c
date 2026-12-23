/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206221c();        /* extern */
extern M2C_UNK data_020b63e4;
extern M2C_UNK data_020b645c;
extern M2C_UNK data_020b659c;

M2C_UNK *func_02062390(void) {
    if (!(0x10 & M2C_FIELD(&data_020b645c, s32 *, 0x7C))) {
        func_0206221c(&data_020b63e4, &data_020b659c);
        M2C_FIELD(&data_020b645c, s32 *, 0x7C) = (s32) (0x10 | M2C_FIELD(&data_020b645c, s32 *, 0x7C));
    }
    return &data_020b659c;
}
