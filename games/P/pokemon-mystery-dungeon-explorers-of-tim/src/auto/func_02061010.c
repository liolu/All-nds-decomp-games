#include "m2c.h"

extern M2C_UNK data_020a9544;
extern M2C_UNK data_020a9554;
extern M2C_UNK data_020a9660;
extern M2C_UNK data_020a9678;

void func_02061010(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_020a9554;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a9544;
    M2C_FIELD(arg0, s32 *, 4)         = 0x736D6420;
    M2C_FIELD(arg0, s32 *, 8)         = 0;
    M2C_FIELD(arg0, s32 *, 0xC)       = -0x40;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a9660;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_020a9678;
}
