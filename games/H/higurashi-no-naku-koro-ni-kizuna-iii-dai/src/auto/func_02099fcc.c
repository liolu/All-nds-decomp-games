#include "m2c.h"

s32 func_02065020();
extern M2C_UNK data_02112958;
extern M2C_UNK data_02113558;

s32 func_02099fcc(s32 arg0) {
    u16 sp2;
    u8 sp0;
    s32 var_r4;

    var_r4 = 0;
    if (func_02065020((s32) (u16) arg0, &sp0, &sp2) != 0) {
        M2C_FIELD(&data_02112958, s32 *, 0xC9C) = arg0;
        var_r4                                  = 1;
        M2C_FIELD(&data_02113558, s16 *, 0xA0)  = (s16) sp0;
        M2C_FIELD(&data_02113558, u16 *, 0xA2)  = sp2;
    }
    return var_r4;
}
