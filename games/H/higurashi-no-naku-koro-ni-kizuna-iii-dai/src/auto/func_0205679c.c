#include "m2c.h"

extern void *data_020ead08;
extern M2C_UNK data_0210f388;

void func_0205679c(void) {
    M2C_FIELD(data_020ead08, s8 *, 0x50) = 0;
    M2C_FIELD(data_020ead08, s8 *, 0x51) = 1;
    M2C_FIELD(data_020ead08, s8 *, 0x52) = 0xE;
    M2C_FIELD(&data_0210f388, s8 *, 1)   = 8;
}
