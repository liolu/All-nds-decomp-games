#include "m2c.h"

extern void *data_ov123_020dfbc8;

u16 DWCi_MOV_WH_GetBitmap(void) {
    return M2C_FIELD(data_ov123_020dfbc8, u16 *, 0x52);
}
