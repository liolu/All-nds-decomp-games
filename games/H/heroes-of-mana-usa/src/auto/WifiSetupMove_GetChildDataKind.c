#include "m2c.h"

extern void *data_ov123_020e46ec;

u16 WifiSetupMove_GetChildDataKind(void) {
    return M2C_FIELD(data_ov123_020e46ec, u16 *, 0x144);
}
