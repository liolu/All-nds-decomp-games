#include "m2c.h"

M2C_UNK func_0203e4dc();                /* extern */
s32 func_0203e9c0(); /* extern */
extern M2C_UNK data_020d2118;
extern M2C_UNK data_020d213c;
extern M2C_UNK data_020d2160;
extern M2C_UNK data_020d2184;

s32 func_02068c98(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_0203e9c0(&data_020d2118, &data_020d213c, &data_020d2160, &data_020d2184, arg1, arg2);
    func_0203e4dc(temp_r0, arg0);
    return temp_r0;
}
