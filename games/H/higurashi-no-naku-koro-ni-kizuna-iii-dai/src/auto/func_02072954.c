#include "m2c.h"

s32 func_0207c2d4();                                /* extern */
extern M2C_UNK data_0210f388;

void func_02072954(void) {
    if (func_0207c2d4() != 3) {
        return;
    }
    M2C_FIELD(&data_0210f388, u8 *, 4) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 4) + 1);
}
