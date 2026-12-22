#include "m2c.h"

extern M2C_UNK data_02099020;

u8 func_0201b650(void *arg0) {
    s16 temp_r3;
    s16 temp_r3_2;

    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        temp_r3 = M2C_FIELD(arg0, s16 *, 8);
        if (M2C_FIELD(&data_02099020, s16 *, 0) != temp_r3) {
            M2C_FIELD(&data_02099020, s16 *, 0) = temp_r3;
            M2C_FIELD(arg0, u8 *, 0x1C)         = 1U;
        }
        temp_r3_2 = M2C_FIELD(arg0, s16 *, 0xA);
        if (M2C_FIELD(&data_02099020, s16 *, 4) != temp_r3_2) {
            M2C_FIELD(&data_02099020, s16 *, 4) = temp_r3_2;
            M2C_FIELD(arg0, u8 *, 0x1C)         = 1U;
        }
    }
    return M2C_FIELD(arg0, u8 *, 0x1C);
}
