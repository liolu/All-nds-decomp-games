#include "m2c.h"

extern M2C_UNK func_ov004_0215b334;
extern M2C_UNK func_ov004_0215b3a0;

void func_ov004_0215b308(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_ov004_0215b334;
    M2C_FIELD(arg0, s8 *, 0x92)       = 3;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &func_ov004_0215b3a0;
    M2C_FIELD(arg0, s8 *, 0x8E)       = 2;
}
