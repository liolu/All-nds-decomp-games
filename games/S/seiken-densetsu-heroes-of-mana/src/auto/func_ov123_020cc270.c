#include "m2c.h"

extern M2C_UNK data_ov123_020da118;
extern M2C_UNK data_ov123_020da308;
extern M2C_UNK data_ov123_020da394;
extern M2C_UNK data_ov123_020da3c0;

void func_ov123_020cc270(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov123_020da308;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_ov123_020da118;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov123_020da394;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_ov123_020da3c0;
    M2C_FIELD(arg0, s16 *, 8)      = 0;
    M2C_FIELD(arg0, s16 *, 0xA)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s16 *, 0x14)   = 0;
    M2C_FIELD(arg0, s16 *, 0x16)   = 0;
}
