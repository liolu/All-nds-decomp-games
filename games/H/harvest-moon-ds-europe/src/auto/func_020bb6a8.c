#include "m2c.h"

s32 func_020bb6ec(s32 *, M2C_UNK *, M2C_UNK *);     /* extern */
extern M2C_UNK data_0215462c;
extern M2C_UNK data_0218aa84;
extern s32 data_021c0e20;

void func_020bb6a8(s32 arg0) {
    s32 sp0;
    void *temp_r4;

    sp0                           = arg0;
    temp_r4                       = data_021c0e20 + 0x7420;
    M2C_FIELD(temp_r4, s32 *, 12) = func_020bb6ec(&sp0, &data_0218aa84, &data_0215462c);
}
