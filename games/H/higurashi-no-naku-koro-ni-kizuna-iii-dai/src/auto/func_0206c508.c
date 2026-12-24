#include "m2c.h"

extern void *data_020ee394;
extern M2C_UNK data_0210f388;

void func_0206c508(void) {
    M2C_FIELD(data_020ee394, s8 *, 0)    = 5;
    M2C_FIELD(data_020ee394, s8 *, 1)    = 1;
    M2C_FIELD(data_020ee394, s8 *, 2)    = 0x30;
    M2C_FIELD(data_020ee394, s8 *, 0x1C) = 1;
    M2C_FIELD(&data_0210f388, s8 *, 4)   = 0x28;
}
