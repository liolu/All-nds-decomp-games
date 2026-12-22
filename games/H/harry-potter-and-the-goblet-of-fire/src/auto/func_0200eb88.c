/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020032dc();        /* extern */
extern M2C_UNK data_020ec29c;
extern M2C_UNK data_020ec2d0;
extern M2C_UNK data_020ec350;

M2C_UNK *func_0200eb88(void) {
    if (!(M2C_FIELD(&data_020ec2d0, s32 *, 0x7C) & 8)) {
        func_020032dc(&data_020ec29c, &data_020ec350);
        M2C_FIELD(&data_020ec2d0, s32 *, 0x7C) = (s32) (M2C_FIELD(&data_020ec2d0, s32 *, 0x7C) | 8);
    }
    return &data_020ec350;
}
