#include "m2c.h"

extern M2C_UNK data_020d515c;

void func_0200264c(void *arg0) {
    M2C_FIELD(&data_020d515c, u16 *, 0x38) = (u16) M2C_FIELD(arg0, u16 *, 0);
    M2C_FIELD(&data_020d515c, u16 *, 0x3A) = (u16) M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD(&data_020d515c, u16 *, 0x3C) = (u16) M2C_FIELD(arg0, u16 *, 4);
}
