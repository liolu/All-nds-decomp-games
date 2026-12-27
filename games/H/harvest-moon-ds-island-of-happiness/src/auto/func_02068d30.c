#include "m2c.h"

M2C_UNK func_0203e474();                /* extern */
M2C_UNK func_0203e4dc();                /* extern */
s32 func_0203e9c0(); /* extern */
extern M2C_UNK data_020d2238;
extern M2C_UNK data_020d2264;
extern M2C_UNK data_020d2290;
extern M2C_UNK data_020d22bc;

s32 func_02068d30(M2C_UNK arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    s32 temp_r0;

    temp_r0 = func_0203e9c0(&data_020d2238, &data_020d2264, &data_020d2290, &data_020d22bc, arg1, arg2);
    func_0203e474(temp_r0, arg3);
    func_0203e4dc(temp_r0, arg0);
    return temp_r0;
}
