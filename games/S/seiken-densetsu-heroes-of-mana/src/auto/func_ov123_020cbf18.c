#include "m2c.h"

extern M2C_UNK data_ov123_020da118;
extern M2C_UNK data_ov123_020da308;
extern M2C_UNK data_ov123_020da31c;
extern M2C_UNK data_ov123_020da374;

void func_ov123_020cbf18(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov123_020da308;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_ov123_020da118;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov123_020da31c;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_ov123_020da374;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s8 *, 0xC)     = 0;
}
