#include "m2c.h"

extern void *data_ov123_020dcb48;

u8 DWCi_AC_GetState(void) {
    return M2C_FIELD(data_ov123_020dcb48, u8 *, 9);
}
