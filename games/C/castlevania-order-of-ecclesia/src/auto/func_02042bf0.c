#include "m2c.h"

s32 func_0202edd0(); /* extern */
M2C_UNK func_0202f318(); /* extern */
extern M2C_UNK data_020ba78c;
extern M2C_UNK data_0214b060;
extern M2C_UNK data_0214b1bc;

s32 func_02042bf0(void) {
    s32 temp_r0;

    if (M2C_FIELD(&data_0214b060, s32 *, 8) & 8) {
        return M2C_FIELD(&data_0214b1bc, s32 *, 4);
    }
    temp_r0                             = func_0202edd0(&data_020ba78c, 3, 1, 1);
    M2C_FIELD(&data_0214b1bc, s32 *, 4) = temp_r0;
    if (temp_r0 == -1) {
        return -1;
    }
    func_0202f318(temp_r0, 0, 1, 3, 1);
    M2C_FIELD(&data_0214b060, s32 *, 8) = (s32) (M2C_FIELD(&data_0214b060, s32 *, 8) | 8);
    return M2C_FIELD(&data_0214b1bc, s32 *, 4);
}
