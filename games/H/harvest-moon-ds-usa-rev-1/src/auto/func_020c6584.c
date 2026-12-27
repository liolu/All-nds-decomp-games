#include "m2c.h"

s32 func_020c65c8(s32 *, M2C_UNK *, M2C_UNK *);     /* extern */
extern M2C_UNK data_0215f104;
extern M2C_UNK data_02195bbc;
extern s32 data_021cba20;

void func_020c6584(s32 arg0) {
    s32 sp0;
    void *temp_r4;

    sp0                           = arg0;
    temp_r4                       = data_021cba20 + 0x7420;
    M2C_FIELD(temp_r4, s32 *, 12) = func_020c65c8(&sp0, &data_02195bbc, &data_0215f104);
}
