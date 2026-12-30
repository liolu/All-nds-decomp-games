#include "m2c.h"

extern M2C_UNK data_ov004_020ce3fc;
extern M2C_UNK data_ov004_020ce438;

void NceAnimData_ConstructLocal(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_ov004_020ce438;
    M2C_FIELD(arg0, M2C_UNK **, 4)    = &data_ov004_020ce3fc;
    M2C_FIELD(arg0, s32 *, 8)         = 0;
    M2C_FIELD(arg0, s32 *, 0xC)       = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_ov004_020ce3fc;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, s32 *, 0x18)      = 0;
}
