#include "m2c.h"

extern void *data_ov123_020e18dc;

s32 DWCi_GetPersCallbackLevel(void) {
    return M2C_FIELD(data_ov123_020e18dc, s32 *, 0x20);
}
