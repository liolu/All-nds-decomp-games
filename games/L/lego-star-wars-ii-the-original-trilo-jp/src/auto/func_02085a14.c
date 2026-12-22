/* compiler: 2.0/base */
#include "m2c.h"

extern M2C_UNK data_0210481c;

void func_02085a14(void *arg0, s8 arg1) {
    M2C_FIELD(&data_0210481c, s8 *, 0x4E) = arg1;
    M2C_FIELD(arg0, s8 *, 0x4487)         = 1;
}
