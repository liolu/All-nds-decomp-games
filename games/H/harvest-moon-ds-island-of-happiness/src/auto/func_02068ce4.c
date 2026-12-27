#include "m2c.h"

M2C_UNK func_0203e4dc();                /* extern */
s32 func_0203e9c0(); /* extern */
extern M2C_UNK data_020d21a8;
extern M2C_UNK data_020d21cc;
extern M2C_UNK data_020d21f0;
extern M2C_UNK data_020d2214;

s32 func_02068ce4(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_0203e9c0(&data_020d21a8, &data_020d21cc, &data_020d21f0, &data_020d2214, arg1, arg2);
    func_0203e4dc(temp_r0, arg0);
    return temp_r0;
}
