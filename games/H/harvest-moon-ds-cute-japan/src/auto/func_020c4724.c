/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c48e8();     /* extern */
extern M2C_UNK data_02168b20;
extern M2C_UNK data_02168b24;
extern void *data_021eeebc;

void func_020c4724(s16 arg0) {
    s16 sp0;
    void *temp_r4;

    sp0                               = arg0;
    temp_r4                           = data_021eeebc;
    M2C_FIELD(temp_r4, u16 *, 0x7400) = (u16) ((M2C_FIELD(temp_r4, u16 *, 0x7400) & ~0xFE00) |
                                               ((func_020c48e8(&sp0, &data_02168b20, &data_02168b24) & 0x7F) << 9));
}
