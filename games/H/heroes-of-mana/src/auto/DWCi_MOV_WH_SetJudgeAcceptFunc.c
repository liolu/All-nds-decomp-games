#include "m2c.h"

extern void *data_ov123_020e4708;

void DWCi_MOV_WH_SetJudgeAcceptFunc(s32 arg0) {
    M2C_FIELD(data_ov123_020e4708, s32 *, 0x4C) = arg0;
}
