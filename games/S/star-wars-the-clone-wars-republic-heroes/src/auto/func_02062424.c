/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020623c0();                            /* extern */
extern M2C_UNK data_020b645c;
extern M2C_UNK data_020b653c;

M2C_UNK *func_02062424(void) {
    if (!(0x80 & M2C_FIELD(&data_020b645c, s32 *, 0x7C))) {
        func_020623c0();
        M2C_FIELD(&data_020b645c, s32 *, 0x7C) = (s32) (0x80 | M2C_FIELD(&data_020b645c, s32 *, 0x7C));
    }
    return &data_020b653c;
}
