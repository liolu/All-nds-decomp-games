#include "m2c.h"

extern M2C_UNK data_02034e4c;

void func_0201eb9c(void *arg0, void *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02034e4c;
    M2C_FIELD(arg0, u16 *, 4)      = (u16) M2C_FIELD(arg1, u16 *, 0x14);
    M2C_FIELD(arg0, u16 *, 6)      = (u16) M2C_FIELD(arg1, u16 *, 0x16);
}
