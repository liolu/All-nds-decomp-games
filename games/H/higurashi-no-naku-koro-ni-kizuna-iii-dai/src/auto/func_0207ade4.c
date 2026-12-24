#include "m2c.h"

M2C_UNK func_02075e70();                            /* extern */
M2C_UNK func_02075e9c();                            /* extern */
extern M2C_UNK data_02242134;

u8 func_0207ade4(s32 arg0) {
    u8 temp_r4;

    temp_r4 = M2C_FIELD(&data_02242134, u8 *, 2);
    if (arg0 == 1) {
        if (temp_r4 == 2) {
            func_02075e70();
        } else if (temp_r4 == 1) {
            func_02075e9c();
        }
    }
    M2C_FIELD(&data_02242134, u8 *, 2) = 0U;
    return temp_r4;
}
