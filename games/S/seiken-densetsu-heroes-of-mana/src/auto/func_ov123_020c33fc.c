#include "m2c.h"

extern void *data_ov123_020dfbc8;

void func_ov123_020c33fc(void *arg0) {
    data_ov123_020dfbc8                           = arg0;
    M2C_FIELD(arg0, s32 *, 0x40)                  = 0;
    M2C_FIELD(data_ov123_020dfbc8, s32 *, 0x13A8) = 0;
    M2C_FIELD(data_ov123_020dfbc8, s32 *, 0x13AC) = 0;
    M2C_FIELD(data_ov123_020dfbc8, s32 *, 0x13B0) = 0;
}
