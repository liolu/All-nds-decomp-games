#include "m2c.h"

extern void *data_ov123_020dfbc8;

void DWCi_MOV_WH_SetGgid(s32 arg0) {
    M2C_FIELD(data_ov123_020dfbc8, s32 *, 8) = arg0;
}
