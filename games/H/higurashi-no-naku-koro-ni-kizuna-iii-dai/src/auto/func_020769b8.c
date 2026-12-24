#include "m2c.h"

extern M2C_UNK data_02105bd0;
extern s8 data_0210f388;

void func_020769b8(void) {
    data_0210f388                          = 0x13;
    M2C_FIELD(&data_02105bd0, s16 *, 0xCC) = 0;
}
