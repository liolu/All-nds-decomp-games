#include "m2c.h"

s32 func_020c63f8(s16 *, M2C_UNK *, M2C_UNK *);     /* extern */
extern M2C_UNK data_0215f0f8;
extern M2C_UNK data_0215f0fa;
extern void *data_021cba20;

void func_020c63a8(s16 arg0) {
    s16 sp0;
    void *temp_r4;

    sp0                               = arg0;
    temp_r4                           = data_021cba20;
    M2C_FIELD(temp_r4, u16 *, 0x7420) = (u16) ((M2C_FIELD(temp_r4, u16 *, 0x7420) & ~0x1FC) |
                                               ((u32) (func_020c63f8(&sp0, &data_0215f0f8, &data_0215f0fa) << 0x19) >> 0x17));
}
