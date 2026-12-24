#include "m2c.h"

extern M2C_UNK data_020f05bc;

void func_02034720(void *arg0) {
    M2C_FIELD(&data_020f05bc, void **, 0xC) = arg0;
    M2C_FIELD(arg0, s32 *, 0x90)            = 0;
}
