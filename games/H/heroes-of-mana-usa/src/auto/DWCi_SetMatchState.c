#include "m2c.h"

extern void *data_ov123_020e18c4;

void DWCi_SetMatchState(s32 arg0) {
    M2C_FIELD(data_ov123_020e18c4, s32 *, 0x1A0) = arg0;
}
