#include "m2c.h"

M2C_UNK func_0204a378();                            /* extern */
extern s32 data_0225d094;
extern s8 data_0225d30e;
extern s8 data_0225d30f;
extern M2C_UNK data_0225d344;

void func_0204a400(void) {
    s32 temp_r3;

    temp_r3                       = (data_0225d30f * 0xC) + (s32) &data_0225d344;
    M2C_FIELD(temp_r3, s8 *, 0xA) = (s8) (M2C_FIELD(temp_r3, s8 *, 0xA) - 1);
    data_0225d30e += 5;
    func_0204a378();
    data_0225d094 = 1;
}
