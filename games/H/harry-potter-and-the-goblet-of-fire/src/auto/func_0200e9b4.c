/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0200e9ec();        /* extern */
extern M2C_UNK data_020ec258;
extern M2C_UNK data_020ec2d0;
extern M2C_UNK data_020ec410;

M2C_UNK *func_0200e9b4(void) {
    if (!(M2C_FIELD(&data_020ec2d0, s32 *, 0x7C) & 0x10)) {
        func_0200e9ec(&data_020ec258, &data_020ec410);
        M2C_FIELD(&data_020ec2d0, s32 *, 0x7C) = (s32) (M2C_FIELD(&data_020ec2d0, s32 *, 0x7C) | 0x10);
    }
    return &data_020ec410;
}
