#include "m2c.h"

M2C_UNK func_0206b3cc();                            /* extern */
extern s32 data_0226b9bc;
extern s8 data_0226bd2f;
extern s8 data_0226bd30;
extern M2C_UNK data_0226bd68;

void func_0206b2c4(void) {
    s32 temp_r3;

    temp_r3                       = (data_0226bd30 * 0xC) + (s32) &data_0226bd68;
    M2C_FIELD(temp_r3, s8 *, 0xA) = (s8) (M2C_FIELD(temp_r3, s8 *, 0xA) - 1);
    data_0226bd2f += 5;
    func_0206b3cc();
    data_0226b9bc = 1;
}
