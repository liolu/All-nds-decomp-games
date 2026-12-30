#include "m2c.h"

extern void *data_ov123_020dcc04;

s32 DWCi_CheckDisconnected(void) {
    if ((data_ov123_020dcc04 != NULL) && (M2C_FIELD(data_ov123_020dcc04, u16 *, 4) == 6)) {
        return 1;
    }
    return 0;
}
