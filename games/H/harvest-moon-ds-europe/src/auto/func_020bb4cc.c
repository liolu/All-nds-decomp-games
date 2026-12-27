#include "m2c.h"

s32 func_020bb51c(s16 *, M2C_UNK *, M2C_UNK *);     /* extern */
extern M2C_UNK data_02154620;
extern M2C_UNK data_02154622;
extern void *data_021c0e20;

void func_020bb4cc(s16 arg0) {
    s16 sp0;
    void *temp_r4;

    sp0                               = arg0;
    temp_r4                           = data_021c0e20;
    M2C_FIELD(temp_r4, u16 *, 0x7420) = (u16) ((M2C_FIELD(temp_r4, u16 *, 0x7420) & ~0x1FC) |
                                               ((u32) (func_020bb51c(&sp0, &data_02154620, &data_02154622) << 0x19) >> 0x17));
}
