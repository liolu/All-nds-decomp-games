#include "m2c.h"

extern M2C_UNK data_020bc6c0;
extern M2C_UNK data_020bc744;

void func_02064bc4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bc744;
    M2C_FIELD(arg0, s32 *, 4)      = 0x989680;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bc6c0;
}
