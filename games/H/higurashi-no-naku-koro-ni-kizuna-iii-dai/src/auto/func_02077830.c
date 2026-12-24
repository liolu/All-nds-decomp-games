#include "m2c.h"

s32 func_0207c4c0();                                /* extern */
extern M2C_UNK data_0210f388;

void func_02077830(void) {
    if (func_0207c4c0() != 3) {
        return;
    }
    M2C_FIELD(&data_0210f388, u8 *, 4) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 4) + 1);
}
