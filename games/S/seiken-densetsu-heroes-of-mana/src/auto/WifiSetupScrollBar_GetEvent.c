#include "m2c.h"

extern void *data_ov123_020dfb88;

u8 WifiSetupScrollBar_GetEvent(void) {
    return M2C_FIELD(data_ov123_020dfb88, u8 *, 0x1D);
}
