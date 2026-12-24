#include "m2c.h"

extern M2C_UNK data_02105bd0;
extern s8 data_0210f388;

void func_020761d4(void) {
    M2C_FIELD(&data_02105bd0, u16 *, 0xE0) = (u16) (M2C_FIELD(&data_02105bd0, u16 *, 0xE0) - 1);
    if (M2C_FIELD(&data_02105bd0, u16 *, 0xE0) == 0) {
        data_0210f388 = 5;
    }
}
