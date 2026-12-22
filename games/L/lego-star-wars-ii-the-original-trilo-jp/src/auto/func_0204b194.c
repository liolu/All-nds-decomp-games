/* compiler: 2.0/base */
#include "m2c.h"

extern M2C_UNK data_020fe064;
extern M2C_UNK data_020fe8b4;

void func_0204b194(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fe064;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, s8 *, 0xC)     = 0;
    M2C_FIELD(arg0, s8 *, 0xD)     = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fe8b4;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg2;
}
