#include "m2c.h"

extern void *data_ov123_020e164c;

u8 DWCi_AC_GetState(void) {
    return M2C_FIELD(data_ov123_020e164c, u8 *, 9);
}
