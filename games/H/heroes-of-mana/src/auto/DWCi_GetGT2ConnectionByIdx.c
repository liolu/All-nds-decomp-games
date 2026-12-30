#include "m2c.h"
extern u8 data_ov123_020e1750[];
void *DWCi_GetGT2ConnectionByIdx(s32 arg0) {
    return data_ov123_020e1750 + (arg0 * 4);
}
