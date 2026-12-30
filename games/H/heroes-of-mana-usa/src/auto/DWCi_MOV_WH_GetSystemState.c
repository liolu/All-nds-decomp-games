#include "m2c.h"

extern void *data_ov123_020e46e8;

s32 DWCi_MOV_WH_GetSystemState(void) {
    return M2C_FIELD(data_ov123_020e46e8, s32 *, 0x40);
}
