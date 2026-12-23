#include "m2c.h"

extern M2C_UNK data_ov006_020ededc;

void func_ov006_020c6ed0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov006_020ededc;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s16 *, 0x18)   = 0x1000;
    M2C_FIELD(arg0, s8 *, 0x1A)    = 1;
    M2C_FIELD(arg0, s8 *, 0x1B)    = 1;
}
