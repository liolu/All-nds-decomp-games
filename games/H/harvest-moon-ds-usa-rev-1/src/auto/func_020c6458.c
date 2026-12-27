#include "m2c.h"

s32 func_020c63f8(s16 *, M2C_UNK *, M2C_UNK *);     /* extern */
extern M2C_UNK data_0215f0fc;
extern M2C_UNK data_0215f0fe;
extern void *data_021cba20;

void func_020c6458(s16 arg0) {
    s16 sp0;
    void *temp_r4;

    sp0                               = arg0;
    temp_r4                           = data_021cba20;
    M2C_FIELD(temp_r4, u16 *, 0x7420) = (u16) ((M2C_FIELD(temp_r4, u16 *, 0x7420) & ~0xFE00) |
                                               (u16) (func_020c63f8(&sp0, &data_0215f0fc, &data_0215f0fe) << 9));
}
