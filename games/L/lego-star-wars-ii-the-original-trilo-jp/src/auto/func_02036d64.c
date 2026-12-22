/* compiler: 2.0/base */
#include "m2c.h"

extern M2C_UNK data_020fe064;
extern M2C_UNK data_020fe50c;

void func_02036d64(void *arg0, s32 arg1, s8 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fe064;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, s8 *, 0xC)     = 0;
    M2C_FIELD(arg0, s8 *, 0xD)     = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fe50c;
    M2C_FIELD(arg0, s8 *, 0xE)     = arg2;
}
