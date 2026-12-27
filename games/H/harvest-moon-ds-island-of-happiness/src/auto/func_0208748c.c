#include "m2c.h"

extern M2C_UNK data_020d178c;
extern M2C_UNK data_020d5238;

void func_0208748c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020d5238;
    M2C_FIELD(arg0, s8 *, 4)          = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_020d178c;
    M2C_FIELD(arg0, s32 *, 0x18)      = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x20)      = 0;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    M2C_FIELD(arg0, s32 *, 0x28)      = arg1;
    M2C_FIELD(arg0, s32 *, 0x2C)      = arg2;
}
