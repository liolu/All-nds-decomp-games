/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_020c6d18;

void func_02018580(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c6d18;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s8 *, 8)       = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
}
