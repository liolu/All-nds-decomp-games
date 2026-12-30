#include "m2c.h"

extern void *data_ov123_020dcb70;

s32 DWCi_NetCheck_GetError(void) {
    return M2C_FIELD(data_ov123_020dcb70, s32 *, 0x1004);
}
