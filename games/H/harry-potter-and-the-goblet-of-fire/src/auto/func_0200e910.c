/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0200e970();                            /* extern */
extern M2C_UNK data_020ec2d0;
extern M2C_UNK data_020ec3b0;

M2C_UNK *func_0200e910(void) {
    if (!(M2C_FIELD(&data_020ec2d0, s32 *, 0x7C) & 0x80)) {
        func_0200e970();
        M2C_FIELD(&data_020ec2d0, s32 *, 0x7C) = (s32) (M2C_FIELD(&data_020ec2d0, s32 *, 0x7C) | 0x80);
    }
    return &data_020ec3b0;
}
