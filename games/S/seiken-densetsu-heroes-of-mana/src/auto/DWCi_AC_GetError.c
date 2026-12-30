#include "m2c.h"

extern void *data_ov123_020dcb48;

s32 DWCi_AC_GetError(void) {
    return M2C_FIELD(data_ov123_020dcb48, s32 *, 0xC);
}
